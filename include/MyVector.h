#ifndef MYVECTOR_H
#define MYVECTOR_H
#include <utility>
template<typename T>
class MyVector
{   
    T* m_data = nullptr;
	int m_capacity = 0;
    int m_length = 0;
public:
	
	MyVector(int count, const T& elem)
	{
		m_data = new T[count];
		for(int i = 0; i < count; ++i)
			m_data[i] = elem;
		m_length = count;
		m_capacity = count;
	}
	MyVector(int count)
	:
	m_data(new T[count]), m_capacity{count}, m_length{count} 
	{}
	~MyVector()
	{
		m_length = 0;
		m_capacity = 0;
		delete[] m_data;
		m_data = nullptr;
	}

	
	MyVector(const MyVector<T>& vector)
	{ 
		copy(vector); 
	}
	
	MyVector<T>& operator=(const MyVector<T>& vector)
	{ 
		if(&vector != this) copy(vector);
		return *this;
	}

	void copy(const MyVector<T>& vector)
	{
		m_length = vector.m_length;
		m_capacity = vector.m_capacity;
		m_data = new T[m_length];
		for(int i = 0; i < m_length; ++i) m_data[i] = vector.m_data[i];
	}
	
	T& at(int index)
	{
		if(index < 0 || index >= m_length)
			throw "Index is out of bounds";
		return m_data[index];
	}

	
	T at(int index) const
	{
		if(index < 0 || index >= m_length)
			throw "Index is out of bounds";
		return m_data[index];
	}

	// void print() const
	// {
	// 	for(int i = 0; i < m_length; ++i)
	// 		std::cout << m_data[i] << ' ';
	// 	std::cout << std::endl;
	// }
	
	
	void reserve(int cap)
	{
		if(cap > m_capacity)
		{
			T* temp = new T[cap];
			for(int i = 0; i < m_length; ++i)
				temp[i] = m_data[i];
			delete[] m_data;
			m_capacity = cap;
			m_data = temp;
		}
	}
	void resize(int count)
	{
		if(count > m_capacity) reserve(count);
		m_length = count;
	}

	void swap(MyVector<T>& vector)
	{
		std::swap(m_length, vector.m_length);
		std::swap(m_capacity, vector.m_capacity);
		std::swap(m_data, vector.m_data);
	}
	void clear() {m_length = 0;}
	int insert(int pos, const T& elem)
	{
		if(m_capacity == m_length) reserve(m_capacity ? 2 * m_capacity : 1);
		for(int i = m_length; i > pos; --i)
				m_data[i] = m_data[i - 1]; 
		m_data[pos] = elem;
		++m_length;
		return pos;
	}

	
	int erase(int pos)
	{
		for(int i = pos; i < m_length - 1; ++i)
				m_data[i] = m_data[i + 1]; 
		
		--m_length;
		return pos;
	}

	
	void push_back(const T& elem)
	{
		if(m_capacity == m_length) reserve(m_capacity ? 2 * m_capacity : 1);
		m_data[m_length] = elem;
		++m_length;
	}

	
	void pop_back() { --m_length;}

    MyVector() {};
    T& operator[](int index) {return m_data[index];}
    T operator[](int index) const {return m_data[index];}
    bool empty() const { return !m_length;}
    int length() const {return m_length;};
    int size() const {return m_length;}

};
#endif