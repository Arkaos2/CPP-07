#pragma once
#include <exception>

template <typename T>
class Array
{
private:
	T *data;
	unsigned int length;

public:
	Array() : data(0), length(0) {};
	Array(unsigned int n) : data(new T[n]()), length(n) {};
	Array(const Array &other) : data(new T[other.length]()), length(other.length)
	{
		for (unsigned int i = 0; i < length; i++)
			data[i] = other.data[i];
	};
	Array &operator=(const Array &other)
	{
		if (this != &other)
		{
			delete[] data;
			length = other.length;
			data = new T[length]();
			for (unsigned int i = 0; i < length; i++)
				data[i] = other.data[i];
		}
		return *this;
	};
	~Array()
	{
		delete[] data;
	};

	T &operator[](unsigned int index){
		if(index >= length)
			throw std::exception();
		return (data[index]);
	}
	const T &operator[](unsigned int index) const {
			if(index >= length)
			throw std::exception();
		return (data[index]);
	}

	unsigned int size() const
	{
		return length;
	}
};
