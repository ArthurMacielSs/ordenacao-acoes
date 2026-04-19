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
};

#endif