#include<iostream>
#include<vector>
#include<bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> v1(3,7); // vector of size 3, all elements initialized to 7
    vector<int> v={1,3,4}; // vector initialized with list

    v.push_back(5); // add 5 at the end
    v.insert(v.begin()+1,2); // insert 2 at index 1

    for (auto &x: v)
    cout << x << endl;

    v.pop_back(); // remove last element
    v.erase(v.begin()+2); // remove element at index 2
    cout << "After removing:" << endl;

    for (auto &x: v)
    cout << x << endl;


    return 0;
}