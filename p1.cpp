#include <iostream>
using namespace std;

class Book {
    string book_name;
    string author_name;
    float price;
    string ISBN;

public:
    // Parameterized constructor
    Book(string b, string a, float p, string i) {
        book_name = b;
        author_name = a;
        price = p;
        ISBN = i;
    }

    // Copy constructor
    Book(const Book &b) {
        book_name = b.book_name;
        author_name = b.author_name;
        price = b.price;
        ISBN = b.ISBN;
    }

    // Function to display book details
    void display() {
        cout << "\n--- Book Details ---" << endl;
        cout << "Book Name: " << book_name << endl;
        cout << "Author Name: " << author_name << endl;
        cout << "Price: Rs. " << price << endl;
        cout << "ISBN: " << ISBN << endl;
    }
};

int main() {
    // Create first object using parameterized constructor
    Book b1("The Alchemist", "Paulo Coelho", 499.50, "978-0061122415");

    // Create second object using copy constructor
    Book b2(b1);

    cout << "Details of Original Book:";
    b1.display();

    cout << "\nDetails of Copied Book:";
    b2.display();

    return 0;
}
