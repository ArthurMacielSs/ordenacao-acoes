#ifndef MYVECTOR_HPP
#define MYVECTOR_HPP

template <typename T>
class MyVector {
private:
    T* data;         
    int capacity;    
    int size;        
    
    void resize() {
        capacity *= 2;                  
        T* newData = new T[capacity];   

        for (int i = 0; i < size; i++) {
            newData[i] = data[i];
        }

        delete[] data;
        
        data = newData;
    }

public:
//checkar se essa criação não pode dar problema 
    MyVector() {
        capacity = 10; 
        size = 0;
        data = new T[capacity];
    }


    virtual ~MyVector() {
        delete[] data;
    }

    MyVector(const MyVector& other) {
        capacity = other.capacity;
        size = other.size;
        
        data = new T[capacity]; 
        
        for (int i = 0; i < size; i++) {
            data[i] = other.data[i];
        }
    }

    MyVector& operator=(const MyVector& other) {
        if (this == &other) {
            return *this; 
        }

        delete[] data; 

        capacity = other.capacity;
        size = other.size;
        
        data = new T[capacity];

        for (int i = 0; i < size; i++) {
            data[i] = other.data[i]; 
        }

        return *this;
    }

    void pushBack(const T& element) {
        if (size == capacity) {
            resize(); 
        }
        data[size] = element;
        size++;
    }

    // Operator overload to allow using brackets like a normal array: myVec[0]
    T& operator[](int index) {
        // You could add an 'if (index >= size)' check here to throw an error
        return data[index];
    }

    int getSize() const {
        return size;
    }

    int getCapacity() const {
        return capacity;
    }
    
//clean the vector without deleting the memory
    void clear() {
        size = 0; 
    }


// Removes the element at the specified index and shifts the rest to the left
    void removeAt(int index) {
        // 1. Safety check: make sure the index actually exists
        if (index < 0 || index >= size) {
            return; // Invalid index, do nothing (or you could throw an error)
        }

        // 2. Shift all elements from the right of the index to the left
        for (int i = index; i < size - 1; i++) {
            data[i] = data[i + 1];
        }

        // 3. Decrease the size counter
        // The last element is still in memory, but since 'size' is smaller,
        // the vector pretends it doesn't exist anymore and will overwrite 
        // it during the next pushBack().
        size--;
    }
};

#endif