#include <bits/stdc++.h>

#define ll long long

using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout.tie(0);
  ll n;
  cin >> n;

  vector<ll> a(n, 1);
  for (int i = 0; i < n - 1; i++) {
    int x;
    cin >> x;
    a[x - 1] = 0;
  }

  for (int i = 0; i < n; i++) {
    if (a[i] == 1) {
      cout << i + 1 << "\n";
      break;
    }
  }

  return 0;
}
