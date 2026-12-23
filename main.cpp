
#include <iostream>
#include <vector>
#include <string>
#include <limits>

using namespace std;

struct Book {
    int id;
    string title;
    string author;
    int year;
    string genre;
};

vector<Book> books;

void createBook() {
    Book book;

    cout << "Enter ID: ";
    cin >> book.id;

    for (const Book& b : books) {
        if (b.id == book.id) {
            cout << "Book with this ID already exists!\n";
            return;
        }
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter title: ";
    getline(cin, book.title);

    cout << "Enter author: ";
    getline(cin, book.author);

    cout << "Enter year: ";
    cin >> book.year;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter genre: ";
    getline(cin, book.genre);

    books.push_back(book);

    cout << "Book successfully created!\n";
}

void getAllBooks() {
    if (books.empty()) {
        cout << "Library is empty!\n";
        return;
    }

    for (const Book& book : books) {
        cout << "\nID: " << book.id
             << "\nTitle: " << book.title
             << "\nAuthor: " << book.author
             << "\nYear: " << book.year
             << "\nGenre: " << book.genre
             << "\n-------------------\n";
    }
}

void updateBook() {
    int id;

    cout << "Enter ID of the book to update: ";
    cin >> id;

    for (Book& book : books) {
        if (book.id == id) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter new title: ";
            getline(cin, book.title);

            cout << "Enter new author: ";
            getline(cin, book.author);

            cout << "Enter new year: ";
            cin >> book.year;

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter new genre: ";
            getline(cin, book.genre);

            cout << "Book successfully updated!\n";
            return;
        }
    }

    cout << "Book not found!\n";
}

void deleteBook() {
    int id;

    cout << "Enter ID of the book to delete: ";
    cin >> id;

    for (int i = 0; i < books.size(); i++) {
        if (books[i].id == id) {
            books.erase(books.begin() + i);
            cout << "Book successfully deleted!\n";
            return;
        }
    }

    cout << "Book not found!\n";
}

int main() {
    int choice;

    do {
        cout << "\n===== LIBRARY MENU =====\n";
        cout << "1. Create book\n";
        cout << "2. Update book\n";
        cout << "3. Delete book\n";
        cout << "4. Get all books\n";
        cout << "0. Exit\n";
        cout << "Choose operation: ";

        cin >> choice;

        switch (choice) {
            case 1:
                createBook();
                break;
            case 2:
                updateBook();
                break;
            case 3:
                deleteBook();
                break;
            case 4:
                getAllBooks();
                break;
            case 0:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 0);

    return 0;
}
