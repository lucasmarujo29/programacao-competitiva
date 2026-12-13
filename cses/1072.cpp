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
ll numberOfAttackedSquares(int k){
    int acu = 0;
    if(k >= 5){
        acu += 2*4;             //casas atacadas por 2
        acu += 3*2*4;           //casas atacadas por 3
        acu += 4*4;             //casas atacadas por 4 na diagonal
        acu += 4*(k-4)*4;       //casas atacadas por 4 nas laterais
        acu += 6*(k-4)*4;       //casas atacadas por 6
        acu += 8*(k-4)*(k-4);   //casas atacadas por 8
    }
    else{
        switch (k)
        {
        case 3:
            acu += 2*8;
            break;
        case 4:
            acu += 2*4;
            acu += 3*2*4;
            acu += 4*4;    
            break;
        default:
            break;
        }
    }
    return acu + (k*k);
}


void solve() {
    int k;
    cin >> k;
    for (ll i = 1 ; i <= k ; i++)
        cout << ((i*i*i*i) - numberOfAttackedSquares(i))/2 << endl;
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
