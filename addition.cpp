#include <iostream>
using namespace std;

struct node {
    node* prev;
    int info;
    node* next;
};
node* start = NULL;

void addAtBeginning(int data) {
    node* tmp = new node();
    tmp->prev = NULL;
    tmp->info = data;
    tmp->next = start;
    if (start != NULL) {
        start->prev = tmp;
    }
    start = tmp;
}

void addAtEnd(int data) {
    node* tmp = new node();
    tmp->info = data;
    tmp->next = NULL;
    if (start == NULL) {
        tmp->prev = NULL;
        start = tmp;
    } else {
        node* q = start;
        while (q->next != NULL) {
            q = q->next;
        }
        tmp->prev = q;
        q->next = tmp;
    }
}

void insertAtPos(int data, int pos) {
    if (pos == 1) {
        addAtBeginning(data);
        return;
    }
    node* q = start;
    for (int i = 1; i < pos - 1; i++) {
        if (q == NULL) {
            cout << "Invalid position." << endl;
            return;
        }
        q = q->next;
    }
    if (q == NULL) {
        cout << "Invalid position." << endl;
        return;
    }
    node* tmp = new node();
    tmp->info = data;
    tmp->next = q->next;
    tmp->prev = q;
    if (q->next != NULL) {
        q->next->prev = tmp;
    }
    q->next = tmp;
}

void del(int data) {
    if (start == NULL) {
        cout << "List is empty." << endl;
        return;
    }
    if (start->info == data) {
        node* tmp = start;
        start = start->next;
        if (start != NULL) {
            start->prev = NULL;
        }
        delete tmp;
        return;
    }
    node* q = start;
    while (q->next != NULL) {
        if (q->next->info == data) {
            node* tmp = q->next;
            q->next = tmp->next;
            if (tmp->next != NULL) {
                tmp->next->prev = q;
            }
            delete tmp;
            return;
        }
        q = q->next;
    }
    cout << "Element not found!" << endl;
}

void display() {
    node* q = start;
    if (q == NULL) {
        cout << "List is empty!" << endl;
        return;
    }
    cout << "List: ";
    while (q != NULL) {
        cout << q->info << "\t";
        q = q->next;
    }
    cout << endl;
}

void search(int data) {
    if (start == NULL) {
        cout << "List is empty." << endl;
        return;
    }
    int posi = 1;
    node* q = start;
    while (q != NULL) {
        if (q->info == data) {
            cout << "Element is found at " << posi << " position." << endl;
            return;
        }
        q = q->next;
        posi++;
    }
    cout << "Element is not found." << endl;
}

int main() {
    int n, m, position;
    int choice = 0;

    while (1) {
        cout << "\n1. Insert at end" << endl;
        cout << "2. Insert at beginning" << endl;
        cout << "3. Insert at specific position" << endl;
        cout << "4. Delete" << endl;
        cout << "5. Display" << endl;
        cout << "6. Search" << endl;
        cout << "7. Exit\n" << endl;

        cout << "Enter your choice = ";
        cin >> choice;

        switch (choice) {
            case 1:
             cout << "How many nodes you want = ";
                cin >> n;
                for (int i = 0; i < n; i++) {
                    cout << "Enter the element = ";
                    cin >> m;
                    addAtEnd(m);
                }
                break;

            case 2:
                cout << "Enter the element = ";
                cin >> m;
                addAtBeginning(m);
                break;


            case 3:
                cout << "Enter the element = ";
                cin >> m;
                cout << "Enter the Position = ";
                cin >> position;
                insertAtPos(m, position);
                break;

            case 4:
                cout << "Enter the element to delete = ";
                cin >> m;
                del(m);
                break;

            case 5:
                display();
                break;

            case 6:
                cout << "Enter Element to search = ";
                cin >> m;
                search(m);
                break;

            case 7:
                exit(0);
                break;

            default:
                cout << "Wrong choice!" << endl;
        }
    }
    return 0;
}
