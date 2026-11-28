#include <bits/stdc++.h>

#define ll long long

using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout.tie(0);

  ll ans = 1, curr = 1;

  string s;
  cin >> s;
  int n = s.size();

  for (int i = 1; i < n; i++) {
    if (s[i] == s[i - 1]) {
      curr += 1;
      ans = max(curr, ans);
    } else {
      curr = 1;
    }
  }
  cout << ans << "\n";

  return 0;
}
