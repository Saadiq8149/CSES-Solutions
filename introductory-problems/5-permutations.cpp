#include <bits/stdc++.h>

#define ll long long

using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout.tie(0);

  ll n;
  cin >> n;

  if (n == 1) {
    cout << "1\n";
  } else if (n <= 3) {
    cout << "NO SOLUTION\n";
  } else if (n == 4) {
    cout << "2 4 1 3\n";
  } else {
    ll first = ceil((n / 2.0) + 1);
    ll second = 2;

    for (int i = 0; i < n - 1; i++) {
      if (i % 2 == 0) {
        cout << first << " ";
        first++;
      } else {
        cout << second << " ";
        second++;
      }
    }
    cout << "1\n";
  }

  return 0;
}
