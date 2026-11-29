#include <bits/stdc++.h>

#define ll long long

using namespace std;


int main() {
    string s; cin >> s;
    map<char, ll> freq;
    for (auto c: s) {
        freq[c] += 1;
    }

    ll odd = 0;
    char oddChar = '0';
    for (auto i: freq) {
        if (i.second % 2 != 0) {
            odd++;
            oddChar = i.first;
        }
    }

    if (odd != s.size() % 2) {
        cout << "NO SOLUTION\n";
        return 0;
    }


    for (auto i: freq) {
        if (i.second % 2 == 0) {
            for (int j = 0; j<i.second / 2; j++) {
                cout << i.first;
            }
        }
    }

    for (int j = 0; j<freq[oddChar]; j++) {
        cout << oddChar;
    }

    for (auto i = freq.rbegin(); i != freq.rend(); i++) {
        if (i->second % 2 == 0) {
            for (int j = 0; j<i->second / 2; j++) {
                cout << i->first;
            }
        }
    }

    cout << "\n";


    return 0;
}
