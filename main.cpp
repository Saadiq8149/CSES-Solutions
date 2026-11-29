#include <bits/stdc++.h>

#define ll long long

using namespace std;

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    ll n; cin >> n;

    ll res = 1;
    while (n--) {
        res *= 2;
        res %= (ll)(1E9 + 7);
    }
    cout << res << "\n";
    return 0;
}
