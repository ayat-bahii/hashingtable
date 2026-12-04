#include<iostream>
#include "../include/hashtable.h"
using namespace std;



HashTable::HashTable(int size){
    this->size=size;
    table=new node*[size];
    for(int i=0;i<size;i++){
        table[i]=NULL;
    }
}

int HashTable::hashFunction(int key){
    int index = key % size;
    return index;
}

void HashTable::insert(int key){
    int index=hashFunction(key);
    node* newNode=new node(key);
    newNode->next=table[index];
    table[index]=newNode;
}

bool HashTable::search(int key){
    int index=hashFunction(key);
    node* current=table[index];
    while(current!=NULL){
        if(current->key==key){
            return true;
        }
        current=current->next;
    }
    return false;
}

void HashTable::display(){
    for(int i=0;i<size;i++){
        cout<<"Index "<<i<<": ";
        node* current=table[i];
        while(current!=NULL){
            cout<<current->key<<"-->";
            current=current->next;
        }
        cout<<"\n";
    }
}

HashTable::~HashTable(){
    for(int i=0;i<size;i++){
        node* current=table[i];
        while(current!=NULL){
            node* temp=current;
            current=current->next;
            delete temp;
        }
    }
    delete[] table;
}
