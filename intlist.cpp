// intlist.cpp
// Implements class IntList
// Cris Mendieta, 1/13/26

#include "intlist.h"

#include <iostream>
using std::cout;

// copy constructor
IntList::IntList(const IntList& source) : head(nullptr), tail(nullptr) {

    Node* curr = source.head;
    while(curr!= nullptr){
        push_back(curr->info);
        curr=curr->next;
    }
    //IMPLEMENT THIS
}

// destructor deletes all nodes
IntList::~IntList() {
    //IMPLEMENT THIS
    Node* curr = head;
    while(curr!=nullptr){
        Node* next = curr->next;
        delete curr;
        curr = next;
    }
    head = tail = nullptr;
}


// return sum of values in list
int IntList::sum() const {
    if(!head){
        return 0;
    }
    Node* curr = head;
    int su=0;
    while(curr){
        su+=curr->info;
        curr = curr->next;
    }
    return su; // REPLACE THIS NON-SOLUTION
}

// returns true if value is in the list; false if not
bool IntList::contains(int value) const {
    if(!head){
        return false;
    }
    Node* curr =head;
    while (curr){
        if (curr->info==value){
            return true;
        }
        curr=curr->next;
    }
    return false; // REPLACE THIS NON-SOLUTION
}

// returns maximum value in list, or 0 if empty list
int IntList::max() const {
    if(!head){
        return 0;
    }
    int mum = head->info;
    Node* curr =head;
    while(curr){
        if(curr->info>mum){
            mum = curr->info;
        }
        curr=curr->next;
    }
    return mum; // REPLACE THIS NON-SOLUTION
}

// returns average (arithmetic mean) of all values, or
// 0 if list is empty
double IntList::average() const {
    if(!head){
        return 0;
    }
    double sum=0;
    double amt=0;
    Node* curr = head;
    while(curr){
        amt++;
        sum+= curr->info;
        curr=curr->next;
    }
    return sum/amt; // REPLACE THIS NON-SOLUTION
}

// inserts value as new node at beginning of list
void IntList::push_front(int value) {
    Node* newest = new Node();
    newest->info = value;
    newest->next = head;
    head = newest;
    if(!tail) tail = newest;
    // IMPLEMENT
}

// append value at end of list
void IntList::push_back(int value) {
    Node* newest = new Node();
    newest->info = value;
    newest->next = nullptr;
    if(!head){
        head = tail = newest;
    }
    else{
        Node* curr = head;
        while(curr->next){
            curr=curr->next;
        }
        curr->next = newest;
        tail = newest;
    }

 
}

// return count of values
int IntList::count() const {
    Node* curr = head;
    int amt=0;
    while(curr){
        amt++;
        curr=curr->next;
    }
   //IMPLEMENT THIS
   return amt;
}


//Assignment operator should copy the list from the source
//to this list, deleting/replacing any existing nodes
IntList& IntList::operator=(const IntList& source){
    if(this==&source){
        return *this;
    }
    Node* curr =head;
    while(curr){
        Node* next = curr->next;
        delete curr;
        curr=next;
    }
    head = tail = nullptr;
    Node* p = source.head;
    while(p){
        push_back(p->info);
        p=p->next;
    }
    return *this;
}

// constructor sets up empty list
IntList::IntList() : head(nullptr), tail(nullptr) { 
    //IMPLEMENT THIS 
}


// DO NOT CHANGE ANYTHING BELOW (READ IT THOUGH)

// print values enclose in [], separated by spaces
void IntList::print() const {
    Node *n = head;
    cout << '[';
    while (n) {
        cout << n->info;
        if (n->next)
            cout << " ";
        n = n->next;
    }
    cout << ']';
}

