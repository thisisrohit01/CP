#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    string s;
    getline(cin, s);
    int n = s.length();
    vector<int> v(26, 0);

    for (int i = 1; i < n; i += 3) {
        if (s[i] >= 'a' && s[i] <= 'z') {
            v[s[i] - 'a']++;
        }
    }

    int total = 0;
    for (int count : v) {
        if (count > 0) total++;
    }
    cout << total << '\n';
    return 0;
}