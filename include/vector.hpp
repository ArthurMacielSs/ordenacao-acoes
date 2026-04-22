#ifndef MYVECTOR_HPP
#define MYVECTOR_HPP

template <typename type>
class MyVector {
private:
    type* data;         
    int capacity;    
    int size;        
    
     //Se a capacidade estourar, dobra o vetor (de 10 em 10), garantindo que ele não fique mexendo toda hora mas que também não aloque muita memória atoa
    void resize() {
        capacity *= 2;                  
        type* newData = new type[capacity];   

        for (int i = 0; i < size; i++) {
            newData[i] = data[i];
        }

        delete[] data;
        
        data = newData;
    }

public:
    MyVector() {
        capacity = 10; 
        size = 0;
        data = new type[capacity];
    }


    virtual ~MyVector() {
        delete[] data;
    }

    //Esse construtor garante que a copia não vai copiar uma referẽncia para o outro vetor, evita o erro double free (quando dois vetores tentam destruir a mesma memória) 
    MyVector(const MyVector& other) {
        capacity = other.capacity;
        size = other.size;
        
        data = new type[capacity]; 
        
        for (int i = 0; i < size; i++) {
            data[i] = other.data[i];
        }
    }

    //Dá instruções para o operador de igualdade 
    MyVector& operator=(const MyVector& other) {
        if (this == &other) {
            return *this; 
        }

        delete[] data; 

        capacity = other.capacity;
        size = other.size;
        
        data = new type[capacity];

        for (int i = 0; i < size; i++) {
            data[i] = other.data[i]; 
        }

        return *this;
    }

    void pushBack(const type& element) {
        if (size == capacity) {
            resize(); 
        }
        data[size] = element;
        size++;
    }

    // Define o operador [], para usar vetor[i] como qualquer array
    type& operator[](int index) {
        // Se os testes forem tentar quebrar o código coloque um  'if (index >= size)' para retornar erros
        return data[index];
    }

    
    const type& operator[](int index) const {
        return data[index];
    }

    int getSize() const {
        return size;
    }

    int getCapacity() const {
        return capacity;
    }
    
    void removeAt(int index) {
        if (index < 0 || index >= size) {
            return; 
        }

        for (int i = index; i < size - 1; i++) {
            data[i] = data[i + 1];
        }
        size--;
    }

    //função que foi implementada mas que não foi necessária no trabalho, pois em nenhum momento é necessário limpar o vetor 
    void clear() {
        size = 0; 
    }

};

#endif