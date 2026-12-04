#include<iostream>
#include "hashwithvalue.h"

HashTableKV::HashTableKV(int size){
    this->size=size;
    table=new nodeKV*[size];
    for(int i=0;i<size;i++){
        table[i]=NULL;
    }
}

int HashTableKV::hashFunction(string key){
    unsigned long int hashvalue=0;
    for(char c:key){
        hashvalue=hashvalue*31 +c;
    }
    return hashvalue%size;
}

void HashTableKV::insert(string key,string value){
    int index=hashFunction(key);
    nodeKV* current =table[index];
    while(current!=NULL){
        if(current->key==key){
            current->value=value;
            return ;
        }
        current=current->next;
    }
    nodeKV* newNode=new nodeKV(key,value);
    newNode->next=table[index];
    table[index]=newNode;
}

string HashTableKV::search(string key){
    int index=hashFunction(key);
    nodeKV* current=table[index];
    while(current!=NULL){
        if(current->key==key){
            return current->value;
        }
        current=current->next;
    }
    return "Key Not Found";
}   

void HashTableKV::display(){
    for(int i=0;i<size;i++){
        cout<<"Index "<<i<<": ";
        nodeKV* current=table[i];
        while(current!=NULL){
            cout<<current->key<<":"<<current->value<<"-->";
            current=current->next;
        }
        cout<<"\n";
    }
}


HashTableKV::~HashTableKV(){
    for(int i=0;i<size;i++){
        nodeKV* current=table[i];
        while(current!=NULL){
            nodeKV* temp=current;
            current=current->next;
            delete temp;
        }
    }
    delete[] table;
}