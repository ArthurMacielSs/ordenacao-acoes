#ifndef MYVECTOR_HPP
#define MYVECTOR_HPP

template <typename T>
class MyVector {
private:
    T* data;         // Pointer to the first element of the array
    int capacity;    // How much memory is allocated
    int size;        // How many elements are actually inside

    // Private helper method to double the memory when the array gets full
    void resize() {
        capacity *= 2;                  // Double the capacity
        T* newData = new T[capacity];   // Allocate a new, bigger array in memory

        // Copy old data to the new array
        for (int i = 0; i < size; i++) {
            newData[i] = data[i];
        }

        // Delete the old array from memory to prevent leaks
        delete[] data;
        
        // Point our 'data' variable to the new array
        data = newData;
    }

public:
    // Constructor
    MyVector() {
        capacity = 10; // Start with a default capacity of 10
        size = 0;
        data = new T[capacity];
    }

    // Destructor (Frees the memory when the vector is destroyed)
    virtual ~MyVector() {
        delete[] data;
    }

    // Adds an element to the end of the array
    void push_back(T element) {
        if (size == capacity) {
            resize(); // Expand memory if we hit the limit
        }
        data[size] = element;
        size++;
    }

    // Operator overload to allow using brackets like a normal array: myVec[0]
    T& operator[](int index) {
        // You could add an 'if (index >= size)' check here to throw an error
        return data[index];
    }

    // Getters
    int getSize() const {
        return size;
    }

    int getCapacity() const {
        return capacity;
    }
    
    // Optional: A method to clear the array without destroying the object
    void clear() {
        size = 0; 
        // We don't need to delete the memory, just reset the size counter
        // so new push_backs will overwrite the old data.
    }
};

#endif