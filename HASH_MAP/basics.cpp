/*What is a Hash Map?
Hash map are a data structure that stores key-value pairs and uses a hash function to compute an index into an array of buckets 
or slots, from which the desired value can be found.


THIS FILE CONTAIN BASIC OPERATIONS ON HASH MAP
they are as follows:
- insert(): Inserts a key-value pair into the hash map.
- find(): Searches for an element with a specific key in the hash map.
- erase(): Removes an element with a specific key from the hash map.
- count(): Checks the presence of an element with a specific key in the hash map.
- size(): Returns the number of elements in the hash map.
*/
#include<bits/stdc++.h>
using namespace std;
int main()
{
    //creation f hash map
    unordered_map<string, int> m;
    //inserting elements into the hash map
    //There are three differrent way of inserting key -va;lue pairs into the hash map
    //First method
    pair <string, int> p = make_pair("Mithun",1);
    m.insert(p);
    //Second method
    pair<string, int> pair2("Budhya", 2);
    m.insert(pair2);
    //Third method
    m["Satyarth"] = 3;
    //Now how do you print the elements of the hash map
    cout<<m.at("Mithun")<<endl;//prints the value associated with the key "Mithun"
    cout<<m["Budhya"]<<endl;//prints the value associated with the key "Budhya"
    cout<<m["Satyarth"]<<endl;//prints the value associated with the key "Satyarth"
    //cout<<m.at("unknownkey")<<endl;//throws an error(out of range and aborts) as the key "unknownkey" is not present in the hash map


    //If the same key is updated like below
    cout<<m["unknownkey"]<<endl;//prints 0 as the key "unknownkey" is not present in the hash map and it creates a new key-value pair with the key "unknownkey" and value 0
    cout<<m.at("unknownkey")<<endl;//prints 0 as the key "unknownkey" is now present in the hash map with value 0

    //if you want to update the value of the key "Budhya" to 5
    cout<<"Key value of 'Budhya' before update: "<<m["Budhya"]<<endl;//prints the value associated with the key "Budhya" before update
    m["Budhya"] = 5;//updates the value associated with the key "Budhya" to 5
    cout<<"Key value of 'Budhya' after update: "<<m["Budhya"]<<endl;//prints the updated value associated with the key "Budhya"

    //eraseing an element from the hash map
    cout<<"Before erase the size of the hash map is: "<<m.size()<<endl;//prints the number of elements in the hash map before erasing
    m.erase("unknownkey");//erases the key-value pair with the key "unknownkey" from the hash map
    cout<<m.count("unknownkey")<<endl;//prints 0 as the key "unknownkey" is not present in the hash map
    cout<<"Hash map size after erase function: "<<m.size()<<endl;//prints the number of elements in the hash map

    //Hpw dp you print the key and its value in the hash map
    //The first method is using iterators
    unordered_map<string,int> :: iterator it = m.begin();
    while(it != m.end())
    {
        cout<<it->first<<" "<<it -> second<<endl;
        it++;
    }
    /*You may be wondering what are these iterators, as studied earlier in stl iterators are used for traversal so begin() and end() functions are used 
    but you understood those terms but what are these it-> first and it-> second? 
    so it->first gives the key and it->second gives the value*/

    //The second method is using range based for loop
    for(auto i : m)
    {
        cout<<i.first<<" "<<i.second<<endl;//prints the key and value of the hash map using range based for loop
    }
    //again you may be wondering yo have learnt the range based for loop but what is auto here?
    //auto is a keyword in c++ that automatically deduces the type of the variable from its initializer, 
    //in this case it deduces the type of i as pair<string, int> as the elements of the hash map are of type pair<string, int>
    return 0;
}