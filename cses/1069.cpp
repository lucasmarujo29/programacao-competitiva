#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ull unsigned long long
#define ld long double
#define pii pair<int, int>
#define pll pair<ll, ll>
#define vi vector<int>
#define vll vector<ll>
#define vvi vector<vector<int>>
#define endl '\n'

const int INF = 1e9;
const ll LINF = 1e18;
const int MOD = 1e9 + 7;
// const int MOD = 998244353;

void solve() {
    string seq;
    cin >> seq;
    ll len = seq.length();
    ll aux = 1;
    ll biggest = 1;
    char last;
    for(ll i = 1; i < len ; i++)
    {
        last = seq[i-1];
        if(last == seq[i])
        {
            aux++;
        }
        else
        {
            if(aux>biggest){
                biggest = aux;
            }
            aux = 1;
        }
        
    }

    if(aux>biggest){
        biggest = aux;
    }
    
    cout << biggest;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    //cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
