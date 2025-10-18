#pragma once

template<class T>
void LinkedList<T>::Add(const T &val) {
    Node* n = new Node;
    n->value = val;

    if (m_Size == 0) {
        m_Tail = n;
        n->next = m_Tail;
    } else {
        Node* head = m_Tail->next;
        m_Tail->next = n;
        n->next = head;
        m_Tail = n;
    }

    m_Size++;
}

template<class T>
void LinkedList<T>::RecClear(Node* n) {
    if (m_Size == 0) return;
    m_Size--;
    RecClear(n->next);
    delete n;
}

template<class T>
void LinkedList<T>::Clear() {
    RecClear(m_Tail->next);
}

template<class T>
T &LinkedList<T>::operator[](uint32_t i) {
    i %= m_Size;

    Node* result = m_Tail->next;
    for (uint32_t j = 0; j < i; j++) {
        result = result->next;
    }
    return result->value;
}

template<class T>
void LinkedList<T>::Erase(uint32_t i) {

}

template<class T>
uint32_t LinkedList<T>::Size() {
    return m_Size;
}