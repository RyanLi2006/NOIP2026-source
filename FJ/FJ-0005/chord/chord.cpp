#include <bits/stdc++.h>
using namespace std;
#define ll long long
inline ll read(){
    ll x=0; char ch; bool f=0;
    while(((ch=getchar())<'0'||ch>'9')&&ch!='-') ;
    if(ch=='-') f=1;
    else x=(ch^48);
    while((ch=getchar())>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48);
    return f?-x:x;
}
const int N=1e5+55;
ll a,b;
ll gcd(ll x,ll y){
    return !y?x:gcd(y,x%y);
}
void solve(){
    a=read(),b=read();
    if(a==b){
        printf("%lld\n",a);
        return;
    }
    if(a>b) swap(b,a);
    ll nw=b-a;
    ll ans=a*b/gcd(a,b);
    for(ll g=1;g<=nw/g;g++){
        if(nw%g==0){
            {
                ll t=g;
                ll x=0;
                if(a%t) x=t-a%t;
                ans=min(ans,(a+x)*(b+x)/t);
            }
            if(g*g!=nw){
                ll t=nw/g;
                ll x=0;
                if(a%t) x=t-a%t;
                ans=min(ans,(a+x)*(b+x)/t);
            }
        }
    }
    printf("%lld\n",ans);
}
int main(){
    // system("diff -wB chord6.ans chord.out"); return 0;
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c=read(),T=read();
    while(T--) solve();
    return 0;
}
/*
big#Surprise@26

min lcm(a+x,b+x)
mei ju gcd
a<b,a==b ze da an wei a
g=gcd(a+x,b+x)=gcd(a+x,b-a)
mei ju (b-a) de yue shu,zhao dao zui xiao de x
*/