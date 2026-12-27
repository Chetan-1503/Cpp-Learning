#include <iostream>
using namespace std;

struct Node {
    int info;
    Node* link;
};

Node* head = NULL;

void create_list(int num) {
    Node* tmp = new Node;
    tmp->info = num;

    if (head == NULL) {
        head = tmp;
        tmp->link = head;
    } else {
        tmp->link = head->link;
        head->link = tmp;
        head = tmp;
    }
}

void addatbeg(int num) {
    if (head == NULL) {
        create_list(num);
        return;
    }
    Node* tmp = new Node;
    tmp->info = num;
    tmp->link = head->link;
    head->link = tmp;
}

void addafter(int num, int pos) {
    Node* tmp, *q;
    int i;
    if (head == NULL) {
        cout << "List is empty\n";
        return;
    }
    q = head->link;
    for (i = 1; i < pos - 1; i++) {
        q = q->link;
        if (q == head->link) {
            cout << "There are less than " << pos << " elements\n";
            return;
        }
    }
    tmp = new Node;
    tmp->info = num;
    tmp->link = q->link;
    q->link = tmp;
    if (q == head) {
        head = tmp;
    }
}

void del(int num) {
    Node *tmp, *q;
    if (head->link == head && head->info == num) {
        tmp = head;
        head = NULL;
        delete tmp;
        return;
    }
    q = head->link;
    if (q->info == num) {
        tmp = q;
        head->link = q->link;
        delete tmp;
        return;
    }
    while (q->link != head) {
        if (q->link->info == num) {
            tmp = q->link;
            q->link = tmp->link;
            delete tmp;
            cout << num << " deleted\n";
            return;
        }
        q = q->link;
    }
    if (q->link->info == num) {
        tmp = q->link;
        q->link = head->link;
        delete tmp;
        head = q;
        return;
    }
    cout << "Element " << num << " not found\n";
}

void display() {
    if (head == NULL) {
        cout << "List is empty\n";
        return;
    }
    Node* q = head->link;
    cout << "List is :\n";
    while (q != head) {
        cout << q->info << " ";
        q = q->link;
    }
    cout << head->info << endl;
}

int main() {
    int choice, n, m, po, i;

    while (true) {
        cout << "1. Create List\n";
        cout << "2. Add at Beginning\n";
        cout << "3. Add After\n";
        cout << "4. Delete\n";
        cout << "5. Display\n";
        cout << "6. Quit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "How many nodes do you want: ";
            cin >> n;
            for (i = 0; i < n; i++) {
                cout << "Enter the element: ";
                cin >> m;
                create_list(m);
            }
            break;
        case 2:
            cout << "Enter the element: ";
            cin >> m;
            addatbeg(m);
            break;
        case 3:
            cout << "Enter the element: ";
            cin >> m;
            cout << "Enter the position after which this element is inserted: ";
            cin >> po;
            addafter(m, po);
            break;
        case 4:
            if (head == NULL) {
                cout << "List underflow\n";
                continue;
            }
            cout << "Enter the number for deletion: ";
            cin >> m;
            del(m);
            break;
        case 5:
            display();
            break;
        case 6:
            return 0;
        default:
            cout << "Wrong choice\n";
        }
    }

    return 0;
}
