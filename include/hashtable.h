#ifndef HASHTABLE_H
#define HASHTABLE_H

#include <iostream>

struct node{
    int key;
    node* next;
    node(int key){
        this->key = key;
        next = NULL;
    }
};

class HashTable{
    int size;
    node** table;
public:
    HashTable(int size);
    int hashFunction(int key);
    void insert(int key);
    bool search(int key);
    void display();
    ~HashTable();
};

#endif // HASHTABLE_H