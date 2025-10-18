#pragma once

#include <iostream>

namespace my_stl {

template<class T>
class LinkedList {
    struct Node {
        T value;
        Node* next;
    };
public:
    void Add(const T& val);
    void Clear();
    uint32_t Size();
    void Erase(uint32_t i);
    T& operator[](uint32_t i);
private:
    void RecClear(Node* n);
    Node* m_Tail = nullptr;
    uint32_t m_Size = 0;
};

#include "LinkedList.inl"

}