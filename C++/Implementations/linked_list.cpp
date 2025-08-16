#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {};
    ListNode(int x) : val(x), next(nullptr) {};
};

class LinkedList {
private:
    ListNode *head;

public:
    LinkedList() : head(nullptr) {};

    void insert(int x) {
        ListNode *node = new ListNode(x);
        if(!head) {
            head = node;
        } else {
            ListNode *temp = head;
            while(temp->next) temp = temp->next;
            temp->next = node;
        }
    }

    void showList() {
        ListNode *temp = head;
        while(temp) {
            cout<<temp->val<<" ";
            temp = temp->next;
        }
    }

};

int main() {
    LinkedList list;
    list.insert(5);
    list.insert(10);
    list.insert(10);
    list.insert(10);
    list.showList();
    return 0;
}