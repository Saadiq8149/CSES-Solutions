#include <bits/stdc++.h>

#define ll long long

using namespace std;


int main() {
    ll t; cin >> t;
    while (t--) {
        ll a, b; cin >> a >> b;
        ll x = 2*a - b;
        ll y = 2*b - a;
        if (min(x,y) < 0 || x % 3 != 0 || y % 3 != 0) {
            cout << "NO\n";
        } else {
            cout << "YES\n";
        }
    }

    return 0;
}
