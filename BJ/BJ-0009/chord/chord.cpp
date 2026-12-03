#include<bits/stdc++.h>
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,l,r) for(int i=(l);i>=(r);i--)
#define fst first
#define scd second
#define lowbit(x) ((x)&(-(x)))
#define gc getchar_unlocked
typedef long long ll;
using namespace std;
inline ll gcd(ll a,ll b){
    return !b?a:gcd(b,a%b);
}
inline ll rd(){
    ll res=0,p=1;
    char c=gc();
    while(c<'0'||c>'9'){
        if(c=='-')p=-1;
        c=gc();
    }
    while(c>='0'&&c<='9'){
        res=(res<<3)+(res<<1)+(c^'0');
        c=gc();
    }
    return res*p;
}
inline ll cal(ll a,ll b,ll g){
    if(b%g==0)return a*b/g;
    ll x=g*(b/g+1)-b;
    return (a+x)/g*(b+x);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int ic=rd(),it=rd();
    while(it--){
        ll ia=rd(),ib=rd();
        if(ia==ib){
            printf("%lld\n",ia);
            continue;
        }
        if(ia<ib)swap(ia,ib);
        ll val=ia-ib,ans=ia*ib/gcd(ia,ib);
        for(ll i=1;i*i<=val;i++)if(val%i==0){
            ans=min({ans,cal(ia,ib,i),cal(ia,ib,val/i)});
        }
        printf("%lld\n",ans);
    }
    return 0;
}