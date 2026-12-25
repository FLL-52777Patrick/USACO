#include <bits/stdc++.h>
using namespace std;
using ll = long long;     //remember that long long is for int
using vi = vector<int>;
using vll = vector<long long>;
using vii = vector<pair<int, int>>;
using vs = vector<string>;
using vb = vector<bool>;
// note that "int digit = string - '0';" is string to int
//and to_string is int(or anything) to string


// custom loop functions:
#define for_0(idx, final) for (int idx = 0; idx < (final); idx++)
#define for_s(idx, start, final) for (int idx = start; idx < (final); idx++)
#define cout_vec(vec) for(auto element : vec){cout << element << ' ';}; cout << endl
#define cout_vec_pair(vec) for(auto element : vec){cout << '{' << element.first << ' ' << element.second << "} ";}; cout << endl


int main() {
    //use this for USACO (& other file related) ONLY
    ifstream cin("bcount.in");    //replace file.in with input file name
    ofstream cout("bcount.out");  //replace file.out with output file name


    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    int n, q, x;
    cin >> n >> q;

    vi h (n+1, 0);
    vi g (n+1, 0);
    vi j (n+1, 0);

    for(int i = 1; i < n+1; i++){
        cin >> x;
        if(x == 1) h[i] = 1;
        else if (x == 2) g[i] = 1;
        else if (x == 3) j[i] = 1;
    }
    for(int k = 1; k < n+1; k++){
        h[k] += h[k-1];
        g[k] += g[k-1];
        j[k] += j[k-1];
    }
    int l, r;
    while(q--){
        cin >> l >> r;
        cout << h[r]-h[l-1] << ' ' << g[r] - g[l-1] << ' ' << j[r] - j[l-1] << endl;
    }
    return 0;
}





