#pragma once

template <typename T>
class CStackNode
{
private:
	CStackNode() : next(nullptr) { }
	~CStackNode() {}

private:
	template <typename U>
	friend class CStack;

private:
	T data;
	CStackNode<T>* next;
};

template <typename T>
class CStack
{
private:
	typedef CStackNode<T> NODE;
	typedef CStackNode<T>* PNODE;

private:
	PNODE begin;
	PNODE end;
	unsigned int size;

public:
	CStack() {
		begin = new NODE;
		end = new NODE;
		size = 0;

		begin->next = end;
	}
	~CStack(){
		PNODE node = begin;
		while (node) {
			PNODE next = node->next;
			delete node;
			node = next;
		}
	}

public:
	void push(const T& data) {
		PNODE node = new NODE;
		node->data = data;

		PNODE temp = begin->next;
		node->next = temp;
		begin->next = node;

		size++;
	}

	T pop() {
		if (isEmpty()) return T{};

		PNODE node = begin->next;
		begin->next = node->next;

		T data = node->data;
		delete node;

		size--;

		return data;
	}

	T top() {
		if (isEmpty()) return T{};
		return begin->next->data;
	}

	bool isEmpty() const { return size == 0; }
	unsigned int getSize() const { return size; }
};

