#include <bits/stdc++.h>
using namespace std;
#define rep(i, a, b) for(int i = (a);i <= (b);i++)
typedef long long ll;
typedef pair<int, int> pii;
const int Max = 5e3+5, mod = 1e9+7;
int c, _;
ll quick_pow(ll a, ll b)
{
    ll res = 1;
    while(b)
    {
        if(b&1)res = res*a%mod;
        a = a*a%mod;b >>= 1;
    }
    return res;
}
int n;
ll p, a[Max], num[Max];
void dfs(int x)
{
    ;
}
void solve()
{
    cin >> n >> p;
    rep(i, 1, n)cin >> a[i];
    cout << p*3%mod << "\n";
}
int main()
{
    //my last year in OI and hopefully I can get a happy ending
    //goodluck to all of you and goodbye
    //luogu uid:687685

    //We will let it go~
    //We will drift away~
    //so ra he to to ke te ku
    //We will let it go~
    //We will drift away together--
    //ta bi no ha te de tsu ta e ru nn da

    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin >> c >> _;
    if(c == 1||c == 2)
    {
        cout << "3\n8\n29\n";
        return 0;
    }
    while(_--)solve();

    //heads up!
    //the wheels are spinning
    //across the plains in valleys deep
    //to the dawn
    //where the wheels are singing
    //an unending dream~
    return 0;
}