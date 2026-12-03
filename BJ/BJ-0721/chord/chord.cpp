#include<bits/stdc++.h>
#define fi first
#define se second
#define W(x) cerr<<#x<<':'<<x<<'\n'
#define dbg cerr<<"\n----------\n"
#ifndef __linux__
#define gc getchar
#define pc putchar
#else
#define gc getchar_unlocked
#define pc putchar_unlocked
#endif
using namespace std;
using ll=long long;
using db=double;
using ull=unsigned long long;
namespace IO{
    template<typename T> inline void rd(T &x){
        x=0;
        bool f = 0;
        char c = gc();
        for(;!isdigit(c);c=gc())if(c=='-')f=1;
        for(;isdigit(c);c=gc())x=(x<<1)+(x<<3)+(c^48);
        if(f)x=-x;
    }
    template<typename T> inline void prt(T x){
        if(x<0){pc('-');x=-x;}
        if(x>9)prt(x/10);
        pc(x%10+'0');
    }
}using namespace IO;
const int N = 5e5+10;
const int M = 5e5+10;
const ll MOD = 998244353;
ll a,b;
ll gcd(ll a,ll b){
    return (b==0)?a:gcd(b,a%b);
}
void solve(){
    rd(a),rd(b);
    if(a>b)swap(a,b);
    ll D = b-a;
    ll Ans = a/gcd(a,b)*b;
    for(ll i = 1;i*i<=D;i++){
        if(D%i!=0)continue;
        ll now = i;
        ll x = now-a%now;
        ll ans = (a+x)/gcd(a+x,b+x)*(b+x);
        Ans = min(Ans,ans);

        now = D/i;
        x = now - a%now;
        ans = (a+x)/gcd(a+x,b+x)*(b+x);
        Ans = min(Ans,ans);
    }
    prt(Ans);
    pc('\n');
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    rd(c),rd(t);
    while(t--)solve();
    return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000

*/