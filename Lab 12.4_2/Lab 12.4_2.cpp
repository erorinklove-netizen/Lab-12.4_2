// Lab 12.4_2.cpp : This file contains the 'main' function. Program execution begins and ends there.
#include <iostream>

struct Node {
    int data;
    Node* next;
};

void addToEnd(Node*& tail, int value) {
    Node* newNode = new Node{ value, nullptr };
    if (!tail) {
        newNode->next = newNode;
        tail = newNode;
    }
    else {
        newNode->next = tail->next;
        tail->next = newNode;
        tail = newNode;
    }
}

void printList(Node* tail) {
    if (!tail) return;
    Node* temp = tail->next;
    do {
        std::cout << temp->data << " ";
        temp = temp->next;
    } while (temp != tail->next);
    std::cout << std::endl;
}

// --- РЕКУРСИВНИЙ РЕВЕРС ---
void reverseStep(Node* curr, Node* prev, Node* head, Node** newTail) {
    Node* nextNode = curr->next;
    curr->next = prev;

    if (nextNode == head) {
        *newTail = head; // Фіксуємо новий хвіст
        return;
    }
    reverseStep(nextNode, curr, head, newTail);
}

Node* reverseRecursive(Node* tail) {
    if (!tail || tail->next == tail) return tail;

    Node* newTail = nullptr;
    reverseStep(tail->next, tail, tail->next, &newTail);
    return newTail;
}

int main() {
    Node* list = nullptr;
    for (int i : {10, 20, 30, 40}) addToEnd(list, i);

    std::cout << "Original: "; printList(list);

    list = reverseRecursive(list);

    std::cout << "Reversed (Recursive): "; printList(list);
    return 0;
}