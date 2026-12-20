
#include <iostream>
#include <cstring>
#include <limits>

using namespace std;

struct Book
{
    int reg;
    char author[40];
    char title[100];
    int year;
    char publisher[60];
    int pages;
};

int main()
{
    Book books[100];
    Book temp;

    int n, givenYear, found = 0;

    cout << "Enter number of books: ";
    cin >> n;

    if (n <= 0 || n > 100)
    {
        cout << "Incorrect number of books!" << endl;
        return 1;
    }

    cout << "Enter the year: ";
    cin >> givenYear;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (int i = 0; i < n; i++)
    {
        cout << "\nBook #" << i + 1 << endl;

        cout << "Registration number: ";
        cin >> books[i].reg;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Author surname: ";
        cin.getline(books[i].author, 40);

        cout << "Book title: ";
        cin.getline(books[i].title, 100);

        cout << "Publication year: ";
        cin >> books[i].year;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Publisher: ";
        cin.getline(books[i].publisher, 60);

        cout << "Number of pages: ";
        cin >> books[i].pages;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (books[i].year > givenYear &&
                books[j].year > givenYear &&
                strcmp(books[i].author, books[j].author) > 0)
            {
                temp = books[i];
                books[i] = books[j];
                books[j] = temp;
            }
        }
    }

    cout << "\nBOOKS PUBLISHED AFTER " << givenYear << endl;
    cout << "----------------------------------------\n";

    for (int i = 0; i < n; i++)
    {
        if (books[i].year > givenYear)
        {
            found++;

            cout << "\nRegistration number: " << books[i].reg << endl;
            cout << "Author: " << books[i].author << endl;
            cout << "Title: " << books[i].title << endl;
            cout << "Year: " << books[i].year << endl;
            cout << "Publisher: " << books[i].publisher << endl;
            cout << "Pages: " << books[i].pages << endl;
        }
    }

    if (found == 0)
    {
        cout << "No books found for the specified year." << endl;
    }

    return 0;
}
