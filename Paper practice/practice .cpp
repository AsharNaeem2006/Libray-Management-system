#include<iostream>
#include<string>
using namespace std;
struct LMS
{
	int bookid;
	string bookname;
	string author;
	bool available;
};

int main()
{
	LMS b[10];
	int  current_size=0;
	int choice;
	do {
		cout << "<<<<Library management system>>>>\n";
		cout << "1.Add books\n";
		cout << "2.Display books\n";
		cout << "3.Search by id\n";
		cout << "4.Exit\n";
		cout << "Enter your choice.\n";
		cin >> choice;
		switch (choice)
		{
		case 1:
			if (current_size == 10)
			{
				cout << "Insertion is not possible\n";
			}
			else
			{
				cout << "Enter the details of book\n";
				cout << "Enter book id";
				cin >> b[current_size].bookid;
				cin.ignore();
				cout << "Enter book name :";
				getline(cin, b[current_size].bookname);
				cout << "Enter author name ";
				getline(cin, b[current_size].author);
				b[current_size].available = true;
				current_size++;
				cout << "Book added successfully.\n";
				

			}
			break;
		case 2:
			if (current_size == 0)
			{
				cout << "Library is Empty\n";
			}
			else
			{
				cout << "Books available in Libaray  :\n";
				for (int i = 0; i < current_size; i++)
				{
					cout << "Book name : " << b[i].bookname << "\n";
					cout << "Author name : " << b[i].author << "\n";
				}
			}
			break;
		case 3:
			if (current_size ==  0)
			{
				cout << "No book is available\n";
			}
			else
			{
				int x;
				cout << "Enter book id : ";
				cin >> x;
				for(int i=0;i<current_size;i++)
				{
					if (b[i].bookid == x)
					{
						cout << "Book is available.\n";
						cout << "Book name : " << b[i].bookname << "\n";
						cout << "Author name : " << b[i].author << "\n";
					}
					else
					{
						cout << "Not found\n";
					}
				}
			}
			break;
		case 4:
			cout << "Exiting....\nThank you for visiting\n";
			break;
		default:
			cout << "Invalid input..";
			break;
		}

	
	
	} while (choice != 4);
}