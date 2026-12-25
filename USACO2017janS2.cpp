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
    ifstream cin("hps.in");    //replace file.in with input file name
    ofstream cout("hps.out");  //replace file.out with output file name


    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vi h (n+1, 0); vi p (n+1, 0); vi s (n+1, 0);
    string in;
    for(int i =1; i < n+1; i++){
        cin >> in;
        if(in == "H") h[i] = 1;
        else if (in == "P") p[i] = 1;
        else if (in == "S") s[i] = 1;
    }
    for(int k = 1; k < n+1; k++){
        h[k] += h[k-1];
        p[k] += p[k-1];
        s[k] += s[k-1];
    }
    int ans = -1;
    for(int i = 0; i < n+1; i++){
        ans = max(ans, max(h[i]+p[n]-p[i], h[i]+s[n]-s[i]) );
        ans = max(ans, max(p[i]+h[n]-h[i], p[i]+s[n]-s[i]) );
        ans = max(ans, max(s[i]+h[n]-h[i], s[i]+p[n]-p[i]) );
        //cout << ans << " ";
    }
    //cout << endl;
    //cout_vec(h);
    //cout_vec(p);
    //cout_vec(s);

    cout << ans << endl;


    return 0;
}





