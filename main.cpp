
#include <iostream>

struct Node {
    int id;
    Node* next;
};

int main() {
    int n, m;
    if (!(std::cin >> n >> m)) return 0;

    if (n <= 0) return 0;

    Node* head = new Node{1, nullptr};
    Node* curr = head;
    for (int i = 2; i <= n; ++i) {
        curr->next = new Node{i, nullptr};
        curr = curr->next;
    }
    curr->next = head; // Make it circular

    Node* prev = curr;
    curr = head;

    for (int i = 0; i < n; ++i) {
        // Move m-1 steps
        for (int j = 0; j < m - 1; ++j) {
            prev = curr;
            curr = curr->next;
        }
        // Delete curr
        std::cout << curr->id << std::endl;
        prev->next = curr->next;
        Node* temp = curr;
        curr = curr->next;
        delete temp;
    }

    return 0;
}
