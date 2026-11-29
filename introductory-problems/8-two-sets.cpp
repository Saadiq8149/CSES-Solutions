#include <bits/stdc++.h>

#define ll long long

using namespace std;

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    ll n; cin >> n;

    ll s = n * (n + 1) / 2;
    if (s % 2 != 0) {
        cout << "NO";
        return 0;
    }
    s /= 2;

    ll s1 = 0; vector<ll> set1;
    ll s2 = 0; vector<ll> set2;

    for (int i = n; i>=1; i--) {
        if (s1 + i <= s) {
            s1 += i;
            set1.push_back(i);
        } else {
            s2 += i;
            set2.push_back(i);
        }
    }

    cout << "YES\n";
    cout << set1.size() << "\n";
    for (auto x: set1) {
        cout << x << " ";
    }
    cout << "\n";
    cout << set2.size() << "\n";
    for (auto x: set2) {
        cout << x << " ";
    }
    cout << "\n";

    return 0;
}
