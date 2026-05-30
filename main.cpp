#include<iostream>
#include<string>
#include<limits>
using namespace std;
int printmenu()
{
	int x;
	cout << "Library Menu" << endl;
	cout << "~~~~~~~~~~~~" << endl;
	cout << "Enter the number respective to your desired feature to use" << endl;
	cout << "1. Insert new book(s)" << endl;
	cout << "2. Display the list of all available books and their ID's for convience" << endl;
	cout << "3. Borrow a book" << endl;
	cout << "4. Return a book" << endl;
	cout << "5. Remove an existent book" << endl;
	cout << "6. update a book's details" << endl;
	cout << "7. Display all the information about the books in the library" << endl;
	cout << "8. Exit the library" << endl;
	bool iu = true;
	while (iu)
	{
		bool yo = true;
cin >> x;
		if (x > 8 || x < 1)
		{
			cout << "Trying to be funny ha? ";
			cout << "I'll give you another chance" << endl;
			yo = false;
		}
		if (yo)
			break;
	}
	return x;
}
int main()
{
		cout << "Hello there!\n=========================\nWelcome to Alex's Library\n=========================" << endl;
	int p,u=0;
	bool msery = 1;
	string* bookname = new string[1000000];
	int* id = new int[1000000];
	string* authname = new string[1000000];
	bool* avail = new bool[1000000];
	p = 0;
	int y = printmenu();
	while (msery)
	{
		switch (y)
		{
		   case 1:
		   {
		   	cout << "How many books are you willing to add?" << endl;
		   	bool flag = true;
		   	int v = 0;
		   	while (v <= 0)
		   	{
		   		cin >> v;
		   		u = p;
		   		p = v + p;
		   		if (p < 0)
		   		{
		   			cout << "Have You just entered a negative number :( ?? \nI'll give you another chance\n";
		   			flag = false;
		   		}
		   	}
		   	if (!flag)
		   	{
		   		cout << "Ha! so you learnt your lesson alright then.. " << "please provide the info in the following format" << " \"Book's title\" \"Book's ID\" \"The author'name\"" << endl;
		   	}
		   	else
		   		cout << "Please provide the info in the following format" << " \"Book's title\" \"Book's ID\" \"The Author'name\"" << endl;
		   	cin.ignore(numeric_limits<streamsize>::max(), '\n');
		   	for (int i = u; i < p; i++)
		   	{
		   		getline(cin, bookname[i]);
		   		static int jj = 0;
		   		if (i == 0)
		   		{
		   			cin >> id[i];
		   		}
		   		static int as = 0;
		   		if (i >= 1)
		   		{
		   			bool hamada = true;
		   			while (hamada)
		   			{
		   				bool discord = true;
		   				cin >> id[i];
		   				for (int q = 0; q < as; q++)
		   				{
		   					int yyy = id[i];
		   					if (id[q] == yyy)
		   					{
		   						cout << "This ID already exists. Please enter a different ID" << endl;
		   						discord = false;
		   						break;
		   					}
		   				}
		   				if (discord)
		   				{
		   					hamada = false;
		   				}
		   			}
		   		}
		   		as++;
		   		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		   		getline(cin, authname[i]);
		   		avail[i] = true;
		   	}
		   	y = printmenu();
		   	break;
		   }
		   case 2:
		   {
		   	cout << "\n\n";
		   	cout << '[';
		   	for (int i = 0; i < p; i++)
		   	{
		   		cout << bookname[i] << ", ";
		   	}
		   	cout << ']';
		   	cout << endl;
		   	cout << '[';
		   	for (int i = 0; i < p; i++)
		   	{
		   		cout << id[i] << ", ";
		   	}
		   	cout << ']';
		   	cout << "\n\n\n";
		   	y = printmenu();
		   	break;
		   }
		   case 3:
		   {
		   	cout << "Please provide the book ID from the following list" << endl;
		   	cout << '[';
		   	for (int i = 0; i < p; i++)
		   	{
		   		cout << id[i] << ", ";
		   	}
		   	cout << ']';
		   	cout << endl;
		   	bool k = false;
		   	bool j = true;
		   	while (!k)
		   	{
		   		int c;
		   		cin >> c;
		   		for (int i = 0; i < p; i++)
		   		{
		   			if (c == id[i] && avail[i] == true)
		   			{
		   				cout << "\n\n";
		   
		   				cout << "We hope you enjoy reading \"" << bookname[i] << '"' << " by " << authname[i];
		   				cout << "\n\n\n";
		   
		   				avail[i] = false;
		   				k = true;
		   				break;
		   			}
		   		}
		   		if (!k)
		   		{
		   			for (int i = 0; i < p; i++)
		   			{
		   				if (c == id[i] && avail[i] == 0)
		   				{
		   					j = false;
		   					break;
		   				}
		   			}
		   			if (!k && j == false)
		   			{
		   				cout << "This book has been borrowed before\n";
		   				cout << "Please enter another ID\n";
		   			}
		   			else if (!k)
		   				cout << "This ID does not exist please enter a valid ID from the list provided and try again" << endl;
		   
		   		}
		   	}
		   	y = printmenu();
		   	break;
		   }
		   case 4:
		   {
		   	bool creul = true;
		   	cout << "Please provide the book ID you wish to return" << endl;
		   	int x;
		   	bool fri = true;
		   	while (creul) {
		   		cin >> x;
		   		for (int i = 0; i < p; i++)
		   		{
		   			if (x == id[i] && avail[i] == 1)
		   			{
		   				cout << "This book already exists. Please enter a valid ID\n";
		   				fri = true;
		   				break;
		   			}
		   			else if (x == id[i] && avail[i] == 0)
		   			{
		   
		   				cout << "\n\nYou have successfully returned " << "\"" << bookname[i] << "\"\n\n\n";
		   				avail[i] = 1;
		   				creul = false;
		   				fri = true;
		   				break;
		   			}
		   			else {
		   				fri = false;
		   			}
		   		}
		   		if (!fri)
		   			cout << "This ID doesn't exist. Please enter a valid ID\n";
		   	}
		   	y = printmenu();
		   	break;
		   }
		   case 5:
		   {
		   	cout << "Please provide the book ID you wish to delete" << endl;
		   	bool creul = true, g = false;
		   	int x, t = 0;
		   	while (creul)
		   	{
		   		cin >> x;
		   		for (int i = 0; i < p; i++)
		   		{
		   			if (x == id[i])
		   			{
		   				g = true;
		   				creul = false;
		   				t = i;
		   				cout << "\n\n\"" << bookname[i] << "\"" << " is now deleted\n\n\n" << endl;
		   				break;
		   			}
		   		}
		   		if (g)
		   		{
		   			for (int i = t; i < p - 1; i++)
		   			{
		   				id[i] = id[i + 1];
		   				bookname[i] = bookname[i + 1];
		   				authname[i] = authname[i + 1];
		   				avail[i] = avail[i + 1];
		   			}
		   			p = p - 1;
		   
		   		}
		   		else
		   			cout << "The ID you entered does not exist. Please provide a valid ID\n";
		   	}
		   	y = printmenu();
		   	break;
		   }
		   case 6:
		   {
		   	cout << "Please provide the book ID you would like to update\n";
		   	bool creul = true, g = false;
		   	int x, t = 0;
		   	while (creul)
		   	{
		   		cin >> x;
		   		for (int i = 0; i < p; i++)
		   		{
		   			if (x == id[i])
		   			{
		   				creul = false;
		   
		   				cout << "Please choose the number respective to your desired editing\n";
		   				int w;
		   				cout << "1. Rename the book\n";
		   				cout << "2. Change the author\n";
		   				cout << "3. Change the ID of the book\n";
		   				cin >> w;
		   				cin.ignore();
		   				switch (w)
		   				{
		   				case 1:
		   				{
		   					string s;
		   					s = bookname[i];
		   					cout << "Enter the new name : ";
		   					getline(cin, bookname[i]);
		   					cout << '"' << s << '"' << " is now named " << '"' << bookname[i] << "\"\n";
		   					break;
		   				}
		   				case 2:
		   				{
		   					string s;
		   					s = authname[i];
		   					cout << "Enter the updated author of " << '"' << bookname[i] << "\" book : ";
		   					getline(cin, authname[i]);
		   					cout << "The new book author is now \"" << authname[i] << "\"\n";
		   					break;
		   				}
		   				case 3:
		   				{
		   					int c;
		   					cout << "Enter the new ID : ";
		   					bool flag = true;
		   					while (flag)
		   					{
		   						cin >> c;
		   						bool flg = true;
		   						for (int j = 0; j < p; j++)
		   						{
		   							if (c == id[j])
		   							{
		   								cout << "This ID already exists\n";
		   								cout << "Please enter a different ID";
		   								flg = false;
		   								break;
		   							}
		   						}
		   						if (flg)
		   						{
		   							id[i] = c;
		   							flag = false;
		   							cout << "The book ID is now " << id[i] << " \n";
		   						}
		   					}
		   					break;
		   				}
		   				}
		   				break;
		   			}
		   		}
		   		if (creul)
		   			cout << "The ID you entered does not exist. Please provide a valid ID\n";
		   	}
		   	cout << endl;
		   	y = printmenu();
		   	break;
		   }
		   case 7:
		   {
		   	cout << "\n\n";
		   	cout << "BOOK NAMES\n";
		   	cout << '[';
		   	for (int i = 0; i < p; i++)
		   	{
		   		cout << bookname[i] << ", ";
		   	}
		   	cout << ']';
		   	cout << "\n\n\n";
		   	cout << "BOOK IDS\n";
		   	cout << '[';
		   	for (int i = 0; i < p; i++)
		   	{
		   		cout << id[i] << ", ";
		   	}
		   	cout << ']';
		   	cout << "\n\n\n";
		   	cout << "BOOK STATUS\n";
		   	cout << '[';
		   	for (int i = 0; i < p; i++)
		   	{
		   		if (avail[i])
		   		cout << "Available, ";
		   		else
		   		cout << "Not available, ";
		   	}
		   	cout << ']';
		   	cout << "\n\n\n";
		   	cout << "BOOKS' AUTHORS\n";
		   	cout << '[';
		   	for (int i = 0; i < p; i++)
		   	{
		   		cout << authname[i] << ", ";
		   	}
		   	cout << ']';
		   	cout << "\n\n\n";
		   	y = printmenu();
		   	break;
		   }
		   case 8:
		   {
		   	msery = false;
		   	cout << "==================================\n";
		   	cout << "Thanks for visiting Alex's Library\n";
		   	cout << "Looking forward to your next visit!\n";
		   	cout << "==================================";
		   	break;
		   }
		}
	}
	delete[]bookname;
	delete[]id;
	delete[]authname;
	delete[] avail;
	return 0;
}

