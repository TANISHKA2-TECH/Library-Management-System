#include<iostream>
#include<string>
using namespace std;

struct Book{
    int bookId;
    string title;
    string author;
    int quantity;
};
void addBook(Book library[], int &count)
    {
        cout << "Enter Book ID: ";
        cin >> library[count].bookId;
        cin.ignore();
        cout << "Enter Book Title: ";
        getline(cin, library[count].title);
        cout << "Enter Book Author: ";
        getline(cin, library[count].author);
        cout << "Enter Book Quantity: ";
        cin >> library[count].quantity;
        count++;
        cout << "Book Added Successfully!" << endl;
        count++;
    }

    void displayBooks(const Book library[], int count)
    {
        if (count == 0) {
            cout << "No books available in the library." << endl;
            return;
        }
        cout << "List of Books in the Library:" << endl;
        for (int i = 0; i < count; i++) {
            cout << "Book ID: " << library[i].bookId << endl;
            cout << "Title: " << library[i].title << endl;
            cout << "Author: " << library[i].author << endl;
            cout << "Quantity: " << library[i].quantity << endl;
            cout << "------------------------" << endl;
        }
    }
void searchBook(const Book library[], int &count){
    int id;
    cout << "Enter Book ID to search: ";
    cin >> id;
    for (int i = 0; i < count; i++) {
        if (library[i].bookId == id) {
            cout<< "------------------------" << endl;
            cout << "Book Found!" << endl;
            cout << "Book ID: " << library[i].bookId << endl;
            cout << "Title: " << library[i].title << endl;
            cout << "Author: " << library[i].author << endl;
            cout << "Quantity: " << library[i].quantity << endl;
            cout << "------------------------" << endl;
            return;
        }
    }
    cout << "Book with ID " << id << " not found." << endl;
}
void updateBook(Book library[], int count){
    int id;
    cout << "Enter Book ID to update: ";
    cin >> id;
    for (int i = 0; i < count; i++) {
        if (library[i].bookId == id) {
            cout << "Updating details for Book ID: " << id << endl;
            cout << "Enter new Title: ";
            cin.ignore();
            getline(cin, library[i].title);
            cout << "Enter new Author: ";
            getline(cin, library[i].author);
            cout << "Enter new Quantity: ";
            cin >> library[i].quantity;
            cout << "Book details updated successfully." << endl;
            return;
        }
    }
    cout << "Book with ID " << id << " not found." << endl; 
}
void deleteBook(Book library[], int count){
    int id;
    cout << "Enter Book ID to delete: ";
    cin >> id;
    // Search for the book with the given ID
    // If found, shift the remaining books to remove it
    for (int i = 0; i < count; i++) {
        if (library[i].bookId == id) {
            for (int j = i; j < count - 1; j++) {
                library[j] = library[j + 1];
            }
            count--;
            cout << "Book with ID " << id << " deleted successfully." << endl;
            return;
        }
    }
    
    cout << "Book with ID " << id << " not found." << endl;
}

int main(){
    const int maxBook = 100;
    Book library[maxBook];
    int count = 0;
    char choice;
    cout<< "Welcome to the Library Management System =====" << endl;
    do {
        cout << "Library Management System Menu" << endl;
        cout << "1. Add New Book" << endl;
        cout << "2. Display All Books" << endl;
        cout << "3. Search Book" << endl;
        cout << "4. Update Book Information" << endl;
        cout << "5. Delete Book" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case '1':
                addBook(library, count);
                break;
            case '2':
                displayBooks(library, count);
                break;
            case '3':
                searchBook(library, count);
                break;
            case '4': 
                updateBook(library, count);
                break;
            case '5':
                deleteBook(library, count);
                break;
            case '6':
                cout << "Exiting the Library Management System..." << endl;
                break;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    } while (choice != '6');
}