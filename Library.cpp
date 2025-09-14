#include <iostream>
using namespace std;

struct Book {
    int id;
    char title[50];
    char author[50];
};

Book library[100];   
int bookCount = 0;   

void addBook() {
    if (bookCount >= 100) {
        cout << "Library is full!\n";
        return;
    }

    cout << "Enter Book ID: ";
    cin >> library[bookCount].id;
    cin.ignore(); 

    cout << "Enter Title: ";
    cin.getline(library[bookCount].title, 50);

    cout << "Enter Author: ";
    cin.getline(library[bookCount].author, 50);

    bookCount++;
    cout << "\n? Book Added Successfully!\n";
}

void displayBooks() {
    if (bookCount == 0) {
        cout << "\nNo books in the library.\n";
        return;
    }

    cout << "\n--- Library Books ---\n";
    for (int i = 0; i < bookCount; i++) {
        cout << "ID: " << library[i].id
             << " | Title: " << library[i].title
             << " | Author: " << library[i].author << endl;
    }
}

void searchBook() {
    int id;
    cout << "Enter Book ID to search: ";
    cin >> id;

    bool found = false;
    for (int i = 0; i < bookCount; i++) {
        if (library[i].id == id) {
            cout << "\n? Book Found:\n";
            cout << "ID: " << library[i].id
                 << " | Title: " << library[i].title
                 << " | Author: " << library[i].author << endl;
            found = true;
            break;
        }
    }
    if (!found) {
        cout << "? Book not found!\n";
    }
}

void deleteBook() {
    int id;
    cout << "Enter Book ID to delete: ";
    cin >> id;

    bool found = false;
    for (int i = 0; i < bookCount; i++) {
        if (library[i].id == id) {
            
            for (int j = i; j < bookCount - 1; j++) {
                library[j] = library[j + 1];
            }
            bookCount--;
            cout << "? Book deleted successfully!\n";
            found = true;
            break;
        }
    }
    if (!found) {
        cout << "? Book not found!\n";
    }
}

int main() {
    int choice;
    do {
        cout << "\n====== Library Menu ======\n";
        cout << "1. Add Book\n";
        cout << "2. Display All Books\n";
        cout << "3. Search Book\n";
        cout << "4. Delete Book\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1: addBook(); break;
            case 2: displayBooks(); break;
            case 3: searchBook(); break;
            case 4: deleteBook(); break;
            case 0: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while(choice != 0);

    return 0;
}

