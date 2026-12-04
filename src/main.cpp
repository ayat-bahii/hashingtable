#include<iostream>
#include "../include/hashtable.h"
#include "hashwithvalue.h"
using namespace std;

int main(){
    // HashTable ht(10);
    // ht.insert(5);
    // ht.insert(18);
    // ht.insert(10);
    // ht.insert(35);
    // ht.insert(35);
    // ht.insert(60);

    // cout << "Hash Table contents:\n";
    // ht.display();

    // int keyToSearch = 10;
    // if(ht.search(keyToSearch)){
    //     cout << "Key " << keyToSearch << " found in the hash table.\n";
    // } else {
    //     cout << "Key " << keyToSearch << " not found in the hash table.\n";
    // }
    HashTableKV h(10);
    h.insert("name","ayat");
    h.insert("age","22");
    h.insert("abc","iti");
    h.insert("cba","OS");

    cout<<h.search("name")<<"\n";
    cout<<h.search("age")<<"\n";
    cout<<h.search("abc")<<"\n";
    cout<<h.search("cba")<<"\n";
    h.insert("age","26");
    h.display();
    return 0;
}