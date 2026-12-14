//Missing Number
// solução via soma dos valores de 1 a n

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

    ll n;
    cin >> n;
    ll acu = 0;
    ll soma = (n * (1 + n))/2;
    for(int i=0 ; i < n -1; i++)
    {
        ll an;
        cin >> an;
        acu += an;
    } 

    cout << soma - acu;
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
