#include <bits/stdc++.h>
using namespace std;

int main(void) {
    int Q;
    cin >> Q;
    
    priority_queue<int, vector<int>, greater<int>> garden;
    
    while (Q--) {
        int key, height;
        cin >> key >> height;
        if (key == 1) {
            garden.push(height);
        } else {
            while (!garden.empty() && garden.top() <= height) {
                garden.pop();
            }
        }
        cout << garden.size() << endl;
    }
    return 0;
}