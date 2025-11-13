#include<iostream>
#include<vector>
#include<algorithm>
#include<bits/stdc++.h>
using namespace std;

/* Iterators:
    v.begin();     // iterator to first element
    v.end();       // iterator to after last element
    v.rbegin();    // reverse begin
    v.rend();      // reverse end
    v.cbegin();    // const iterator begin
    v.cend();      // const iterator end    */

int main()
{
    vector<int> v1;                // empty
    vector<int> v2(5);             // 5 elements (default-initialized)
    vector<int> v3(3,7);           // vector of size 3, all elements initialized to 7
    vector<int> v={1,3,4};         // vector initialized with list  
    vector<int> v4(v1);            // copy constructor
    vector<int> v5(move(v1));      // move constructor
    vector<vector<int>> v6 = {{1,2,3},{4,5,6}}; // 2D vector
   // vector<vector<vector<int>>> v7(3,vector<vector<int>>(4,vector<int>(2,0))); // 3D vector
    vector<int> v8;
    v8.assign(4,10);               // assign 4 elements with value 10

    cout << "Max size: " << v.max_size() << endl;
    cout << "Capacity: " << v.capacity() << endl;

    v.push_back(5); // add 5 at the end
    v.insert(v.begin()+1,2); // insert 2 at index 1

    cout << "First element: " << v.front() << endl;
    cout << "Last element: " << v.back() << endl;
    cout << "Element at index 2: " << v.at(2) << endl;
    cout << "Element at index 3: " << v[3] << endl; 

    cout << "Size: " << v.size() << endl;
    cout << "Elements:" << endl;
    for (auto &x: v)
    cout << x << " ";
    cout << endl;

    v.pop_back(); // remove last element
    v.erase(v.begin()+2); // remove element at index 2
 
    cout << "After removing:" << endl;
    v.shrink_to_fit();
    cout << "Size: " << v.size() << endl;
    cout << "Elements:" << endl;
    for (auto &x: v)
    cout << x << " ";
    cout << endl;

    v.swap(v3); // swap v and v3
    cout << "After swapping with v3:" << endl;
    for (auto &x: v)
    cout << x << " ";
    cout << endl;

//=============================ALGORITHMS=============================//  

    sort (v.begin(), v.end());
    sort (v.rbegin(), v.rend()); // reverse sort
    sort (v.begin(), v.end(), greater<int>()); // sort in descending order
    sort (v.begin(), v.end(), less<int>());    // sort in ascending order
    sort (v.begin(), v.end(), [](int a, int b) { return a % 10 < b % 10; }); // custom sort based on last digit

    reverse(v.begin(), v.end()); 
    reverse(v.begin()+1, v.end()-1); // reverse from index 1 to size-2
    reverse_copy(v.begin(), v.end(), ostream_iterator<int>(cout, " ")); // print reversed copy
    cout << endl;

    find(v.begin(), v.end(), 3) != v.end() ? cout << "3 found" << endl : cout << "3 not found" << endl;
    find_if(v.begin(), v.end(), [](int x){ return x % 2 == 0; }) != v.end() ? cout << "Even number found" << endl : cout << "No even number found" << endl; 

    count(v.begin(), v.end(), 7) ? cout << "7 is present" << endl : cout << "7 is not present" << endl;
    count_if(v.begin(), v.end(), [](int x){ return x > 5; }) ? cout << "Number greater than 5 is present" << endl : cout << "No number greater than 5 is present" << endl;  

    int maxVal = *max_element(v.begin(), v.end()); // max element
    int minVal = *min_element(v.begin(), v.end()); // min element
    cout << "Max: " << maxVal << ", Min: " << minVal << endl;
    
    int sum = accumulate(v.begin(), v.end(), 0); // sum of elements
    int mul = accumulate(v.begin(), v.end(), 1, multiplies<int>()); // product of elements

    bool found = binary_search(v.begin(), v.end(), 15); // works only if v is sorted
    cout << "Is 15 present (binary search)? " << (found ? "Yes" : "No") << endl;

    auto itl = lower_bound(v.begin(), v.end(), 20); // first element not less than 20
    auto itu = upper_bound(v.begin(), v.end(), 20); // first element greater than 20

    v.erase(remove(v.begin(), v.end(), 3), v.end()); // remove all occurrences of 3
    v.erase(remove_if(v.begin(), v.end(), [](int x){ return x % 2 != 0; }), v.end()); // remove odd numbers

    unique(v.begin(), v.end()); // remove consecutive duplicates (use after sorting)
    unique_copy(v.begin(), v.end(), ostream_iterator<int>(cout, " ")); // print unique elements
    cout << endl;

    for_each(v.begin(), v.end(), [](int &x){ x += 5; }); // add 5 to each element // just to look stilish : )

    bool allPos = all_of(v.begin(), v.end(), [](int x){ return x > 0; }); // check if all elements are positive

    transform(v.begin(), v.end(), v.begin(), [](int x){ return x * x; }); // square each element
    transform(v.begin(), v.end(), ostream_iterator<int>(cout, " "), [](int x){ return x + 1; }); // print each element + 1
    cout << endl;

    vector<int> v22={2,7,12,17};
    copy(v.begin(), v.end(), back_inserter(v22)); // adds element of v at the end of v22
    copy_backward(v.begin(), v.end(), v22.end()); // copy v to the end of v22 in reverse order  
    copy_if(v.begin(), v.end(), ostream_iterator<int>(cout, " "), [](int x){ return x % 2 == 0; }); // print even elements of v
    cout << endl;
    copy_n(v.begin(), 3, ostream_iterator<int>(cout, " ")); // print first 3 elements of v
    cout << endl;

    fill(v.begin(), v.end(), 0); // fill all elements with 0
    fill_n(v.begin(), 3, 9); // fill first 3 elements with 9
    fill_n(back_inserter(v), 3, 8); // add three 8s at the end of v
    fill(v.begin()+1, v.begin()+4, 6); // fill index 1 to 3 with 6
    fill_n(ostream_iterator<int>(cout, " "), 5, 4); // print 4 five times
    cout << endl;

    replace(v.begin(), v.end(), 0, 1); // replace 0 with 1
    replace_if(v.begin(), v.end(), [](int x){ return x % 2 == 0; }, 2); // replace even numbers with 2  
    replace_copy(v.begin(), v.end(), ostream_iterator<int>(cout, " "), 1, 3); // print v with 1 replaced by 3
    cout << endl;
    replace_copy_if(v.begin(), v.end(), ostream_iterator<int>(cout, " "), [](int x){ return x % 2 != 0; }, 5); // print v with odd numbers replaced by 5
    cout << endl;

    rotate(v.begin(), v.begin()+1, v.end()); // rotate left by 1
    rotate(v.begin(), v.end()-1, v.end()); // rotate right by 1
    rotate_copy(v.begin(), v.begin()+2, v.end(), ostream_iterator<int>(cout, " ")); // print v rotated left by 2
    cout << endl;   

    next_permutation(v.begin(), v.end()); // next lexicographical permutation
    prev_permutation(v.begin(), v.end()); // previous lexicographical permutation   

    set_union(v.begin(), v.end(), v3.begin(), v3.end(), ostream_iterator<int>(cout, " ")); // print union of v and v3
    cout << endl;
    set_intersection(v.begin(), v.end(), v3.begin(), v3.end(), ostream_iterator<int>(cout, " ")); // print intersection of v and v3
    cout << endl;
    set_difference(v.begin(), v.end(), v3.begin(), v3.end(), ostream_iterator<int>(cout, " ")); // print difference of v and v3
    cout << endl;
    set_union(v1.begin(), v1.end(), v2.begin(), v2.end(), back_inserter(v3)); // store union of v1 and v2 in v3
    set_intersection(v1.begin(), v1.end(), v2.begin(), v2.end(), back_inserter(v3)); // store intersection of v1 and v2 in v3   
    set_difference(v1.begin(), v1.end(), v2.begin(), v2.end(), back_inserter(v3)); // store difference of v1 and v2 in v3   

    vector<int> tmp = v;
    shuffle(tmp.begin(), tmp.end(), default_random_engine(time(0))); // shuffle elements randomly
    int cnt = min(3, (int)tmp.size()); // Pick up to 3 elements
    for_each(tmp.begin(), tmp.begin() + cnt, [](int x){ cout << x << " ";}); // Print first cnt elements using for_each
    cout << endl;

    cout << "Is v empty? " << (v.empty() ? "Yes" : "No") << endl;
    cout << "Resizing space for 10 elements." << endl;

    v.resize(10);
    cout << "Size after resizing: " << v.size() << endl;

    cout << "Clearing v..." << endl;
    v.clear();

    return 0;
}