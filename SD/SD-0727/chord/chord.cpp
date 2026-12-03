#include<bits/stdc++.h>
using namespace std;

#define ll long long

ll c,t;
ll a,b;

inline ll read(){
    ll f=1,x=0;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
    return f*x;
}

void solve(){
    if(a<b)swap(a,b);

    if(a-b==1){
        printf("%lld\n",a*b);
        return;
    }
    if(a%b==0){
        printf("%lld\n",a);
        return;
    }
    ll l=1,r=1e9;
    ll ans=1e18;
    while(l<=r){
        ll mid=(l+r)>>1;
        ll x=mid*(a-b)-b;
        if(x>=0){
            r=mid-1;
            ans=min(__int128(ans),__int128(a+x)*(b+x)/__gcd(a+x,b+x));
        }else{
            l=mid+1;
        }
    }
    for(ll x=0;x<=1e5;++x){
        ans=min(__int128(ans),__int128(a+x)*(b+x)/__gcd(a+x,b+x));
    }
    printf("%lld\n",ans);
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    c=read();t=read();
    while(t--){
        a=read();b=read();
        solve();
    }
    return 0;
}

