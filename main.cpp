#include<iostream>
#include<vector>
using namespace std;
class BOOK{
    public:
        int id;
        string title;
        string author;
        bool is_issued;
        BOOK(int id,string title,string author){
            this->id = id;
            this->title = title;
            this->author = author;
            is_issued = false;
        }
};
class MEMBER{
    public:
        int id;
        string name;
        MEMBER(int id,string name){
            this->id = id;
            this->name = name;
        }
};
class LIBRARY{
    public:
        vector <BOOK> books;
        vector <MEMBER> members;
        void add_book(){
            int id;
            string title,author;
            cout<<"Enter Book ID : ";
            cin>>id;
            cout<<"Enter Book Title : ";
            cin.ignore();
            getline(cin,title);
            cout<<"Enter Book Author : ";
            getline(cin,author);
            books.emplace_back(id,title,author);
            cout<<"\nBook Added Successfully!\n";
        }
        void add_member(){
            int id;
            string name;
            cout<<"Enter Member ID : ";
            cin>>id;
            cout<<"Enter Member Name : ";
            cin.ignore();
            getline(cin,name);
            members.emplace_back(id,name);
            cout<<"\nMember Added Successfully!\n";
        }
        void issue_book(){
            int b_id,m_id;
            cout<<"\nEnter Book ID : ";
            cin>>b_id;
            cout<<"\nEnter Member ID : ";
            cin>>m_id;
            int valid_member = 0;
            for(auto &member : members){
                if(member.id == m_id){
                    valid_member = 1;
                }
            }
            if(!valid_member){
                cout<<"member ID : "<<m_id<<" Is Not a Valid Member\n";
                return ;
            }
            for(auto &book : books){
                if(book.id == b_id){
                    if(!(book.is_issued)){
                        book.is_issued = true;
                        cout << "Book issued to member " << m_id << " successfully!\n";
                    }
                    else{
                        cout << "Book is already issued!\n";
                    }
                    return ;
                }
            }
            cout<<"Book Not Found !\n";
        }
        void return_book(){
            int id;
            cout<<"Enter Book ID : ";
            cin>>id;
            for(auto &book : books){
                if(book.id == id){
                    if(book.is_issued){
                        book.is_issued = false;
                        cout << "Book returned successfully!\n";
                    }
                    else{
                        cout << "Book was not issued!\n";
                    }
                    return ;
                }
            }
            cout<<"Book Not Found !\n";
        }
        void search_by_title(){
            int f = 0;
            string title;
            cout<<"Enter Book Title : ";
            cin.ignore();
            getline(cin,title);
            for(auto &book : books){
                if(book.title == title){
                    f = 1;
                    cout<<"\nBook ID : "<<book.id;
                    cout<<"\nBook Title : "<<book.title;
                    cout<<"\nBook Author : "<<book.author;
                    cout<<"\nIssue Status : "<< (book.is_issued ? "Issued" : "Available")<<endl;
                }
            }
            if(!f){
                cout<<"Book Not Found with Title : "<<title<<"\n";
            }
        }
        void search_by_author(){
            int f = 0;
            string author;
            cout<<"Enter Author Name : ";
            cin.ignore();
            getline(cin,author);
            for(auto &book : books){
                if(book.author == author){
                    f = 1;
                    cout<<"\nBook ID : "<<book.id;
                    cout<<"\nBook Title : "<<book.title;
                    cout<<"\nBook Author : "<<book.author;
                    cout<<"\nIssue Status : "<< (book.is_issued ? "Issued" : "Available")<<endl;
                }
            }
            if(!f){
                cout<<"Book Not Found with Author Name : "<<author<<"\n";   
            }
        }
        void displayBooks(){
            cout << "\n         ----- Library Books -----\n";
            for(auto &book : books){
                cout << "ID: " << book.id << ", Title: " << book.title 
                 << ", Author: " << book.author 
                 << ", Status: " << (book.is_issued ? "Issued" : "Available");
                 cout<<"\n          ------------------------"<< endl;
            }
        }
};
int main(){
    LIBRARY l;
    int choice;
    do {
        cout << "\n--- Library Management System ---\n";
        cout << "1. Add Book\n2. Add Member\n3. Issue Book\n4. Return Book\n";
        cout << "5. Search by Title\n6. Search by Author\n7. Display Books\n8. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                l.add_book();
                break;
            }
            case 2: {
                l.add_member();
                break;
            }
            case 3: {
                l.issue_book();
                break;
            }
            case 4: {
                l.return_book();
                break;
            }
            case 5: {
                l.search_by_title();
                break;
            }
            case 6: {
                l.search_by_author();
                break;
            }
            case 7:
                l.displayBooks();
                break;
            case 8:
                cout << "Exiting system...\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }
    } while (choice != 8);
}
