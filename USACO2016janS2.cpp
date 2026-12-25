#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vi = vector<int>;
using vll = vector<long long>;
using vii = vector<pair<int, int>>;
using vs = vector<string>;
using vb = vector<bool>;

#define for_0(idx, final) for (int idx = 0; idx < (final); idx++)
#define for_s(idx, start, final) for (int idx = start; idx < (final); idx++)
#define cout_vec(vec) for(auto element : vec){cout << element << ' ';}; cout << endl
#define cout_vec_pair(vec) for(auto element : vec){cout << '{' << element.first << ' ' << element.second << "} ";}; cout << endl

int main() {
    ifstream cin("div7.in");
    ofstream cout("div7.out");

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, x;
    cin >> n;

    vll psum(n+1);

    for(ll i = 1; i <= n; i++) {
        cin >> x;
        psum[i] = psum[i-1] + x;
    }

    vi first(7, -1);
    vi last(7, -1);

    first[0] = 0;
    last[0] = 0;

    for(ll i = 1; i <= n; i++) {
        int r = psum[i] % 7;

        if(first[r] == -1) {
            first[r] = i;
        }

        last[r] = i;
    }

    ll ans = 0;

    for_0(i, 7) {
        if(first[i] != -1) {
            ans = max(ans, (ll)(last[i] - first[i]));
        }
    }

    cout << ans << endl;

    return 0;
}
