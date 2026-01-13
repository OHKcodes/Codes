#include <iostream>
#include <string>
using namespace std;

struct Contact {
    string name, phone, email;
    Contact* next;
};

Contact* head = NULL;

// Add new contact
void addContact(string n, string p, string e) {
    Contact* temp = new Contact{n,p,e,NULL};
    if(!head) head = temp;
    else {
        Contact* t=head;
        while(t->next) t=t->next;
        t->next=temp;
    }
    cout<<"Contact added!\n";
}

// Display all contacts
void displayContacts() {
    if(!head){cout<<"No contacts!\n";return;}
    Contact* t=head;
    cout<<"\n--- Contact List ---\n";
    while(t){
        cout<<"Name: "<<t->name<<"\nPhone: "<<t->phone<<"\nEmail: "<<t->email<<"\n----------------\n";
        t=t->next;
    }
}

// Search contact by name
void searchContact(string n) {
    Contact* t=head; bool f=false;
    while(t){
        if(t->name==n){
            cout<<"Found!\nPhone: "<<t->phone<<"\nEmail: "<<t->email<<"\n";
            f=true; break;
        }
        t=t->next;
    }
    if(!f) cout<<"Contact not found!\n";
}

// Delete contact by name
void deleteContact(string n) {
    if(!head){cout<<"List empty!\n";return;}
    if(head->name==n){
        Contact* del=head; head=head->next; delete del;
        cout<<"Deleted contact "<<n<<".\n"; return;
    }
    Contact* prev=head; Contact* cur=head->next;
    while(cur && cur->name!=n){ prev=cur; cur=cur->next; }
    if(!cur){cout<<"Not found!\n";return;}
    prev->next=cur->next; delete cur;
    cout<<"Deleted contact "<<n<<".\n";
}

// Menu
void menu(){
    int ch; string n,p,e;
    do{
        cout<<"\n--- Contact List Menu ---\n";
        cout<<"1.Add Contact\n2.Display All\n3.Search by Name\n4.Delete by Name\n0.Exit\nChoice: ";
        cin>>ch; cin.ignore();
        switch(ch){
            case 1:
                cout<<"Enter Name: ";getline(cin,n);
                cout<<"Enter Phone: ";getline(cin,p);
                cout<<"Enter Email: ";getline(cin,e);
                addContact(n,p,e); break;
            case 2: displayContacts(); break;
            case 3: cout<<"Enter Name: ";getline(cin,n); searchContact(n); break;
            case 4: cout<<"Enter Name: ";getline(cin,n); deleteContact(n); break;
            case 0: cout<<"Exiting...\n"; break;
            default: cout<<"Invalid!\n";
        }
    }while(ch!=0);
}

int main(){ menu(); return 0; }
