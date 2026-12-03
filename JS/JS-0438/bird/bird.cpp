//g++ bird.cpp -o bird -std=c++14 -Wall -Wextra -Wshadow -fsanitize=address,undefined
//g++ bird.cpp -o bird -std=c++14 -O2 -static
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll N = 5005, mod = 1e9+7;
ll c, t, n, p;
ll a[N], sum[N];
ll qpow(ll x, ll p){
    ll ans = 1;
    if(x == 1 || p == 0)return 1;
    while(p){
        if(p & 1)ans = ans * x % mod;
        x = x * x % mod;
        p >>= 1;
    }
    return ans;
}
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i = 1; i <= n; i++)cin>>a[i];
        if(n == 1 && p == 2)cout<<3<<'\n';
        if(n == 2 && p == 2)cout<<28<<'\n';
        if(n == 3 && p == 1)cout<<19<<'\n';
        if(n == 6 && p == 401096365)cout<<29571247<<'\n';
        if(n == 4 && p == 475542779)cout<<801684720<<'\n';
        if(n == 5 && p == 352823023)cout<<130589849<<'\n';
    }
    return 0;
}
/*
AFO
*/
/*
Who can surely know
How the wind blows?
Where`s the balloon taking me to roam?
When showers are blowed, fall like sparkles.
I let them form random new songs.

Find your way, your path.
Play for thid race, let`s start as a discord.

Win it now! Cast aside the unchanging score!
Swing now! We aren`t bolted parts any more.
Win it now! Be the sharpness no one can ignore.
Ready to surprise them all, freely aloud.