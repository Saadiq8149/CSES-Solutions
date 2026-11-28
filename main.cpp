#include <bits/stdc++.h>

#define ll long long

using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout.tie(0);

  ll n;
  cin >> n;
  vector<ll> a(n);
  for (auto &x : a) {
    cin >> x;
  }

  ll ans = 0;
  for (ll i = 1; i < n; i++) {
    if (a[i] >= a[i - 1]) {
      continue;
    }
    ans += (a[i - 1] - a[i]);
    a[i] = a[i - 1];
  }
  cout << ans << "\n";

  return 0;
}
