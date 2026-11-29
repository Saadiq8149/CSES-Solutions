#include <bits/stdc++.h>

#define ll long long

using namespace std;

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    ll n; cin >> n;

    for (ll i = 1; i <= n; i++) {
        ll totalWays = i*i*(i*i - 1) / 2;
        ll attackingWays = 4*(i-1)*(i-2);
        cout << totalWays - attackingWays << "\n";
    }

    return 0;
}
