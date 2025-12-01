#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Book class
class Book {
private:
    int id;
    string title;
    string author;

public:
    Book(int id, string title, string author) {
        this->id = id;
        this->title = title;
        this->author = author;
    }

    int getId() {
        return id;
    }

    string getTitle() {
        return title;
    }

    string getAuthor() {
        return author;
    }

    void display() {
        cout << "Book ID: " << id << endl;
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "--------------------------" << endl;
    }
};

// Library class
class Library {
private:
    vector<Book> books;

public:
    void addBook(int id, string title, string author) {
        Book newBook(id, title, author);
        books.push_back(newBook);
        cout << "Book added successfully!" << endl;
    }

    void displayBooks() {
        if (books.empty()) {
            cout << "No books available in the library." << endl;
        } else {
            cout << "Books in Library:" << endl;
            for (auto &b : books) {
                b.display();
            }
        }
    }

    void searchBook(int id) {
        bool found = false;
        for (auto &b : books) {
            if (b.getId() == id) {
                cout << "Book Found!" << endl;
                b.display();
                found = true;
                break;
            }
        }
        if (!found) {
            cout << "Book not found!" << endl;
        }
    }
};

// Main function
int main() {
    Library lib;
    int choice, id;
    string title, author;

    while (true) {
        cout << "\n=== Library Management System ===" << endl;
        cout << "1. Add Book" << endl;
        cout << "2. Display All Books" << endl;
        cout << "3. Search Book by ID" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter Book ID: ";
                cin >> id;
                cin.ignore();
                cout << "Enter Book Title: ";
                getline(cin, title);
                cout << "Enter Author Name: ";
                getline(cin, author);
                lib.addBook(id, title, author);
                break;

            case 2:
                lib.displayBooks();
                break;

            case 3:
                cout << "Enter Book ID to search: ";
                cin >> id;
                lib.searchBook(id);
                break;

            case 4:
                cout << "Exiting program..." << endl;
                return 0;

            default:
                cout << "Invalid choice! Try again." << endl;
        }
    }
}

