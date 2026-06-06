/*Given two arrays A and B, remove from A one occurrence of every element that appears in B.

Return the remaining elements of A.*/

#include <iostream>
#include <unordered_set>
#include <vector>
using namespace std;

vector<int> removeElements(vector<int>& A, vector<int>& B) {
    unordered_multiset<int> elements(A.begin(), A.end());

    for (int n : B) {
        auto it = elements.find(n);
        if (it != elements.end())
            elements.erase(it);      
    }

    return vector<int>(elements.begin(), elements.end());
}

int main() {
    vector<int> A = {1, 2, 2, 3, 4}; //1, 2, 4
    vector<int> B = {2, 3};

    vector<int> res = removeElements(A, B);
    for (int x : res) cout << x << " "; 
}