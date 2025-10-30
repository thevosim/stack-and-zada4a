#include <gtest.h>
#include "Stack.h"
#include "MyVector.h"
#include <string>
bool isParenthesisSeqCorrect(std::string seq)
{
    MyVector<char> open{};
    open.push_back('(');
    open.push_back('{');
    open.push_back('[');
    MyVector<char> close{};
    close.push_back(')');
    close.push_back('}');
    close.push_back(']');

    Stack<char, MyVector<char>> order;
    for(int i = 0; i < seq.size(); ++i)
    {
        if(seq[i] == close[0])
        {
            if(order.empty() || order.top() != open[0]) return 0;
            else order.pop();
        }
        if(seq[i] == close[1])
        {
            if(order.empty() || order.top() != open[1]) return 0;
            else order.pop();
        }
        if(seq[i] == close[2])
        {
            if(order.empty() || order.top() != open[2]) return 0;
            else order.pop();
        }
        
        if(seq[i] == open[0] || seq[i] == open[1] || seq[i] == open[2]) order.push(seq[i]);
    }
    return order.empty();
}

TEST(BracketValidator, EmptyString_ReturnsTrue) {
    // Arrange
    std::string input = "";
    // Act
    bool result = isParenthesisSeqCorrect(input);
    // Assert
    EXPECT_TRUE(result);
}

TEST(BracketValidator, SimplePair_ReturnsTrue) {
    std::string input = "()";
    bool result = isParenthesisSeqCorrect(input);
    EXPECT_TRUE(result);
}

TEST(BracketValidator, MultiplePairs_ReturnsTrue) {
    std::string input = "[]{}";
    bool result = isParenthesisSeqCorrect(input);
    EXPECT_TRUE(result);
}

TEST(BracketValidator, NestedMixed_ReturnsTrue) {
    std::string input = "({[]})";
    bool result = isParenthesisSeqCorrect(input);
    EXPECT_TRUE(result);
}

TEST(BracketValidator, CombinedNestedAndSequential_ReturnsTrue) {
    std::string input = "([{}])()";
    bool result = isParenthesisSeqCorrect(input);
    EXPECT_TRUE(result);
}

TEST(BracketValidator, MismatchedTypes_ReturnsFalse) {
    std::string input = "(]";
    bool result = isParenthesisSeqCorrect(input);
    EXPECT_FALSE(result);
}

TEST(BracketValidator, WrongNestingOrder_ReturnsFalse) {
    std::string input = "([)]";
    bool result = isParenthesisSeqCorrect(input);
    EXPECT_FALSE(result);
}

TEST(BracketValidator, SingleOpening_ReturnsFalse) {
    std::string input = "(";
    bool result = isParenthesisSeqCorrect(input);
    EXPECT_FALSE(result);
}

TEST(BracketValidator, SingleClosing_ReturnsFalse) {
    std::string input = "}";
    bool result = isParenthesisSeqCorrect(input);
    EXPECT_FALSE(result);
}

TEST(BracketValidator, DeepNesting_ReturnsTrue) {
    std::string input = "((([[[]]])))";
    bool result = isParenthesisSeqCorrect(input);
    EXPECT_TRUE(result);
}

TEST(BracketValidator, TruncatedSequence_ReturnsFalse) {
    std::string input = "([{}";
    bool result = isParenthesisSeqCorrect(input);
    EXPECT_FALSE(result);
}

TEST(BracketValidator, CloseBeforeOpen_ReturnsFalse) {
    std::string input = "){(";
    bool result = isParenthesisSeqCorrect(input);
    EXPECT_FALSE(result);
}

TEST(BracketValidator, LargeValidSequence_PerformanceLike_ReturnsTrue) {
    // Arrange
    std::string input;
    input.reserve(2000);
    for (int i = 0; i < 1000; ++i) input += "()";
    // Act
    bool result = isParenthesisSeqCorrect(input);
    // Assert
    EXPECT_TRUE(result);
}