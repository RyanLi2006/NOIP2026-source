#include<bits/stdc++.h>
#define fi first
#define se second
#define loop(i,a,b) for(int (i)=(int)(a);(i)<=(int)(b);(i)++)
#define rloop(i,a,b) for(int (i)=(int)(a);(i)>=(int)(b);(i)--)
#define lowbit(x) ((x)&(-x))
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef double db;

const ll inf=1e18;

ll a,b;

ll __lcm(ll a,ll b){
    return a/__gcd(a,b)*b;
}

ll solve(){
    cin>>a>>b;
    if(a==b||a%b==0)return a;
    if(a<b)swap(a,b);
    ll t=a-b;
    ll x=(a+t-1ll)/t,y=(b+t-1ll)/t;
    ll ans=t*x*y;
    while(t%__lcm(x,y)==0){
        t/=__lcm(x,y);
        x=(a+t-1ll)/t,y=(b+t-1ll)/t;
        ans=min(ans,t*x*y);
    }
    // x=(a+t-1ll)/t,y=(b+t-1ll)/t;
    return ans;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c,T; cin>>c>>T;
    while(T--)cout<<solve()<<'\n';
    return 0;
}
// g++ chord.cpp -o a -O2 -std=c++14 -static -Wall -Wextra
// diff chord.out chord.ans -d -B