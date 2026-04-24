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

void tambahAwal(Node*& head, int nilai) {
    Node* baru = new Node{nilai, head};
    head = baru;
}

void tampil(Node* head) {
    while (head) {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL";
}

int main() {
    Node* head = NULL;
    int n, x;

    cout << "Masukkan jumlah data: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cout << "Masukkan data ke " << i << ": ";
        cin >> x;
        tambahAkhir(head, x);
    }

    cout << "\nMasukkan data yang ditambah di awal: ";
    cin >> x;
    tambahAwal(head, x);

    cout << "Data setelah ditambah di awal:\n";
    tampil(head);

    return 0;
}