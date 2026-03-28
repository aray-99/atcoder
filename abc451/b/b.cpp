#include <bits/stdc++.h>
using namespace std;

int main(void) {
    int N, M;
    cin >> N >> M;
    
    vector<int> current(M), next(M);
    
    for (int i = 0; i < N; i++) {
        int a, b;
        cin >> a >> b;
        current[--a]++;
        next[--b]++;
    }

    for (int i = 0; i < M; i++) {
        cout << next[i] - current[i] << endl;
    }

    return 0;
}