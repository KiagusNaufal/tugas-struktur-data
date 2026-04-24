#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void tambahAkhir(Node*& head, int nilai) {
    Node* baru = new Node{nilai, NULL};

    if (!head) head = baru;
    else {
        Node* temp = head;
        while (temp->next) temp = temp->next;
        temp->next = baru;
    }
}

void tampil(Node* head) {
    int i = 1;
    while (head) {
        cout << "Data ke " << i++ << ": " << head->data << endl;
        head = head->next;
    }
}

int terbesar(Node* head) {
    int max = head->data;
    head = head->next;

    while (head) {
        if (head->data > max)
            max = head->data;
        head = head->next;
    }
    return max;
}

int main() {
    Node* head = NULL;
    int n, x;

    cout << "Jumlah data: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cout << "Input data ke " << i << ": ";
        cin >> x;
        tambahAkhir(head, x);
    }

    tampil(head);
    cout << "Terbesar adalah: " << terbesar(head);

    return 0;
}