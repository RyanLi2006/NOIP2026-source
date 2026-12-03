#include <iostream>
#include <cstdio>
#include <algorithm>
#define ll long long
#define INF (ll)2e18
#define PII pair<int, int>
#define lowbit(x) x&(-x)

using namespace std;
inline int rd(){
    int res=0, f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-') f=-1; ch=getchar(); }
    while(ch>='0'&&ch<='9') res=(res<<3)+(res<<1)+(ch^48), ch=getchar();
    return res*f;
}
int c, n;
ll ans=INF;
void solve(){
    ll a=rd(), b=rd(), x=abs(a-b), ans=INF;
    if(!x) return printf("%lld\n", a), void();
    for(int i=1; 1ll*i*i<=x; i++){
        if(x%i) continue;
        // (a+x)/i=k
        ll j=((a-1)/i+1)*i;
        // for(j=i; j<a; j+=i);
        ll v=j*(b+j-a)/i;
        ans=min(ans, v);
        j=((a-1)/(x/i)+1)*(x/i);
        v=j*(b+j-a)/(x/i);
        ans=min(ans, v);
    }
    printf("%lld\n", ans);
}
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    c=rd();
    for(int tt=rd(); tt--; solve());

    return 0;
}
/*
g++ chord.cpp -o t -std=c++14 -O2 -static -Wall

diff
*/