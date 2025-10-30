#include <gtest.h>
#include "Stack.h"
#include "MyVector.h"

TEST(Stack, can_create_stack_with_n_elems)
{
    Stack<int, MyVector<int>> s(4);
    s.push(2);
    ASSERT_EQ(s.top(), 2);
}
TEST(Stack, can_get_front) 
{
    Stack<int, MyVector<int>> stack(3);
    stack.push(10);
    stack.push(20);
    stack.push(30);

    EXPECT_EQ(30, stack.top());
}


TEST(Stack, can_get_size) 
{
    Stack<int, MyVector<int>> stack;
    stack.push(5);
    stack.push(15);

    int size = stack.size();

    EXPECT_EQ(2, size);
}

TEST(Stack, checks_empty_stack) 
{
    Stack<int, MyVector<int>> stack;
    stack.push(1);
    stack.pop();
    EXPECT_TRUE(stack.empty());
}

TEST(Stack, checks_non_empty_stack) 
{
    Stack<int, MyVector<int>> stack;
    stack.push(100);
    
    EXPECT_FALSE(stack.empty());
}


TEST(Stack, can_clear_stack) 
{
    Stack<int, MyVector<int>> stack;
    stack.push(1);
    stack.push(2);
    stack.push(3);

    stack.clear();

    ASSERT_TRUE(stack.empty());
}

TEST(Stack, can_push_elements) 
{
    Stack<int, MyVector<int>> stack;

    stack.push(5);
    stack.push(15);

    ASSERT_EQ(15, stack.top());
}

TEST(Stack, can_pop_elements) 
{
    Stack<int, MyVector<int>> stack;

    stack.push(10);
    stack.push(20);
    stack.push(30);

    stack.pop();
    stack.pop(); 

    ASSERT_EQ(10, stack.top());
}

TEST(Stack, lots_of_pushes_and_pops) 
{
    Stack<int, MyVector<int>> q;
    const int num_iterations = 13371337;
    
    for (int i = 0; i < num_iterations; ++i) 
    {
        q.push(i);
        q.push(i + 1);
        q.push(i + 2);
        q.pop();
        q.pop();
    }
    q.push(14);
    ASSERT_EQ(q.top(), 14); 
}