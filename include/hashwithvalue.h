#ifndef HASHWITHVALUE_H
#define HASHWITHVALUE_H
#include<iostream>
#include<string>
using namespace std;

struct nodeKV{
    string key;
    string value;
    nodeKV* next;
    nodeKV(string key,string value){
        this->key = key;
        this->value=value;
        next = NULL;
    }
};

class HashTableKV{
    int size;
    nodeKV** table;
public:
    HashTableKV(int size);
    int hashFunction(string key);
    void insert(string key,string value);
    string search(string key);
    void display();
    ~HashTableKV();
};


#endif