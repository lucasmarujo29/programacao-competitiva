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
    ll n, count2=0, count5=0;
    cin >> n;
    for (ll i = 0; i < n; i++)
    {
        ll iaux = i;
        while(iaux % 2 == 0){
            iaux = iaux % 2;
            count2++;
        }
        while(iaux % 5 == 0){
            iaux = iaux % 5;
            count5++;
        }
    }
    ll count = min(count2,count5);
    cout << count;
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
