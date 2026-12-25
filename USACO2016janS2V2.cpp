#include <bits/stdc++.h>
using namespace std;


int main() {
    ifstream cin("div7.in");
    ofstream cout("div7.out");

    int n;
    long long x;
    cin >> n;
    vector<long long> mini(7, -1);
    mini[0] = 0;
    long long sum = 0, ans = 0;

    for (int i = 1; i <= n; i++) {
        cin >> x;

        sum += x;
        if (mini[sum % 7] == -1) {
            mini[sum % 7] = i;
        }
        else {
            ans = max(ans, i - mini[sum%7]);
        }
    }
    cout << ans;
    return 0;
}
