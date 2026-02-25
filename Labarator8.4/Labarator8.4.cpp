#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* prev;
    Node(int value) : data(value), next(nullptr), prev(nullptr) {}
};

int main() {
    setlocale(LC_ALL, "ru_RU.UTF-8");

    Node* head = nullptr;
    Node* tail = nullptr;
    Node* current = nullptr;

    cout << "Создание двусвязного списка из 10 элементов..." << endl;

    for (int i = 1; i <= 10; i++) {
        Node* newNode = new Node(i);

        if (head == nullptr) {
            head = newNode;
            tail = newNode;
        }
        else {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
    }


    cout << "\nВывод элементов списка (с начала в конец):" << endl;

    current = head;
    while (current != nullptr) {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;

    cout << "\nВывод элементов списка (с конца в начало):" << endl;
    current = tail;
    while (current != nullptr) {
        cout << current->data << " ";
        current = current->prev;
    }
    cout << endl;

    // Очистка памяти
    current = head;
    while (current != nullptr) {
        Node* temp = current;
        current = current->next;
        delete temp;
    }

    head = nullptr;
    tail = nullptr;

    return 0;
}//проверка