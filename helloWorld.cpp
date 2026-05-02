#include <iostream>
using namespace std;

class node {
public:
    int data;
    node* next;

    node(int val) {
        data = val;
        next = nullptr;
    }
};

class list {
public:
    node* head;

    list() {
        head = nullptr;
    }

    void insert(int data) {
        node* newnode = new node(data);
        if (head == nullptr) {
            head = newnode;
        } else {
            node* temp = head;
            while (temp->next != nullptr) {
                temp = temp->next;
            }
            temp->next = newnode;
        }
    }

    void print() {
        node* temp = head;
        while (temp != nullptr) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
};

int main() {
    list l;
    for (int i = 0; i < 30; i++) {
        l.insert(i);
    }
    l.print();

    return 0;
}