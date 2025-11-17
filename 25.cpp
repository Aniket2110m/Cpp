#include <iostream>
using namespace std;

// Dynamic stack implemented with a resizable array.
// Grows by factor 2 when full and shrinks by factor 2 when 1/4 full.
class DynamicStack {
	int *arr;         // dynamic array storage
	int capacity;     // current capacity of the array
	int topIndex;     // index of the top element (-1 when empty)

	// Resize internal array to newCapacity (>= size())
	void resize(int newCapacity) {
		int *newArr = new int[newCapacity];
		for (int i = 0; i <= topIndex; ++i)
			newArr[i] = arr[i];
		delete[] arr;
		arr = newArr;
		capacity = newCapacity;
	}

public:
	// constructor
	DynamicStack(int initCap = 4) {
		if (initCap < 1) initCap = 4;
		capacity = initCap;
		arr = new int[capacity];
		topIndex = -1;
	}

	// non-copyable to keep example simple
	DynamicStack(const DynamicStack&) = delete;
	DynamicStack& operator=(const DynamicStack&) = delete;

	// destructor
	~DynamicStack() {
		delete[] arr;
	}

	// push value onto stack
	void push(int value) {
		if (topIndex + 1 == capacity) {
			// grow
			resize(capacity * 2);
		}
		arr[++topIndex] = value;
	}

	// pop and return top value; throws if empty
	int pop() {
		if (isEmpty()) {
			throw runtime_error("Stack underflow: pop from empty stack");
		}
		int val = arr[topIndex--];
		// shrink if too sparse
		if (capacity > 4 && topIndex + 1 <= capacity / 4) {
			int newCap = capacity / 2;
			if (newCap < 4) newCap = 4;
			resize(newCap);
		}
		return val;
	}

	// peek top value
	int top() const {
		if (isEmpty()) throw runtime_error("Stack is empty: top()");
		return arr[topIndex];
	}

	// number of elements
	int size() const {
		return topIndex + 1;
	}

	bool isEmpty() const {
		return topIndex == -1;
	}

	// display stack contents from top to bottom
	void display() const {
		if (isEmpty()) {
			cout << "Stack is empty\n";
			return;
		}
		cout << "Stack (top -> bottom): ";
		for (int i = topIndex; i >= 0; --i) {
			cout << arr[i];
			if (i != 0) cout << " ";
		}
		cout << '\n';
	}
};

int main() {
	DynamicStack st;

	cout << "Pushing: 10, 20, 30, 40, 50" << endl;
	st.push(10);
	st.push(20);
	st.push(30);
	st.push(40);
	st.push(50);
	st.display();

	cout << "Top element: " << st.top() << endl;

	cout << "Popping two elements..." << endl;
	cout << st.pop() << " popped\n";
	cout << st.pop() << " popped\n";
	st.display();

	cout << "Push 60 and 70" << endl;
	st.push(60);
	st.push(70);
	st.display();

	cout << "Emptying stack..." << endl;
	while (!st.isEmpty()) {
		cout << st.pop() << " ";
	}
	cout << '\n';

	st.display();
	return 0;
}
