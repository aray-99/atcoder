#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int bit_length(ll n) {
    if (n == 0) return 0;
    return 64 - __builtin_clzll(n);
}

ll pow_ll(ll base, ll exp) {
    ll result = 1;
    while (exp > 0) {
        if (exp % 2 == 1) {
            result *= base;
        }
        base *= base;
        exp /= 2;
    }
    return result;
}

int main(void) {
    int N;
    cin >> N;
    vector<set<ll>> G(1);
    G[0].insert(0);
    
    int sum0 = 0, sum1 = 0;
    int k = 1;
    while (1) {
        G.push_back(set<ll>());
        for (int i = 1; i <= k; i++) {
            for (ll x : G[k-i]) {
                ll left = bit_length(pow_ll(10, i-1) - 1);
                ll right = bit_length(pow_ll(10, i) - 1);
                for (ll q = left; q < right; q++) {
                    ll p = 1LL << q;
                    G[k].insert(x * pow_ll(10, i) + p);
                }
            }
        }
        
        sum0 = sum1;
        sum1 = sum0 + G[k].size();
        if (sum1 >= N) break;
        else k++;
    }


    auto it = G[k].begin();
    advance(it, N - sum0 - 1);
    cout << *it << endl;

    return 0;
}