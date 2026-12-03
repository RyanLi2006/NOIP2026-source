
#include <bits/stdc++.h>
using namespace std;
#define ll long long
inline ll read(){
    ll x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+ch-48;ch=getchar();}
    return x*f;
}
int c,t;
ll a,b;
ll minn=LLONG_MAX;
ll gcd(ll a,ll b){
    if(b==0) return a;
    return gcd(b,a%b);
}
ll lcm(ll a,ll b){
    return a/gcd(a,b)*b;
}
int sushu(ll x,ll a){
    ll minn=x;
    if(x==1) return a;
    else if(x<a) return a;
    for(int i=2;i*i<=x;i++){
        if(x%i==0){
            if(i>=a) minn=min(minn,(ll)i);
            if(x/i>=a) minn=min(minn,(ll)x/i);
        }
    }
    return minn;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    c=read(),t=read();
    while(t--){
        a=read(),b=read();
        if(a>b) swap(a,b);
        if(a==1||lcm(a,b)==b){
            cout<<b<<'\n';
            continue;
        }
        ll tmpa=a/(b-a)*(b-a)+(b-a)*(a%(b-a)!=0);
        ll tmpb=b+(tmpa-a);
        ll g=gcd(tmpa,tmpb);
        ll aa=sushu(tmpa,a);
        ll bb=b+(aa-a);
        cout<<lcm(aa,bb)<<'\n';
        //cout<<tmpa<<' '<<tmpb<<' '<<g<<' '<<aa<<' '<<bb<<'\n';
    }
    return 0;
}
