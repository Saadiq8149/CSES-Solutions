#include <bits/stdc++.h>

#define ll long long

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    ll t;
    cin >> t;

    while (t--) {
        ll y, x; cin >> y >> x;

        ll level = max(x, y);
        ll total = 1 + (level - 1) * 2;

        ll pos = 0;
        if (x < level) {
            if (level % 2 == 0) {
                pos = total - x + 1;
            } else {
                pos = x;
            }
        } else {
            if (level % 2 == 0) {
                pos = y;
            } else {
                pos = total - y + 1;
            }
        }
        pos = total - pos;
        ll s = level * (1 + total) / 2;
        cout << s - pos << "\n";
    }

    return 0;
}
