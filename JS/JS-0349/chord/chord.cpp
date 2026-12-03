#include<bits/stdc++.h>
using namespace std;
#define ll long long
inline ll read(){
    ll x=0,f=1; char ch=getchar();
    while(!isdigit(ch)){if (ch=='-') f=-1; ch=getchar();}
    while(isdigit(ch)){x=x*10+(int(ch)-'0'); ch=getchar();}
    return x*f;
}
inline bool isPrime(ll x){
    for (ll i=2;i<=sqrt(x);i++) if (x%i==0) return false;
    return true;
}

ll gcd (ll a,ll b){
    if (a%b==0) return b;
    else gcd(b,a%b);
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll c=read(),T=read();
    while(T--){
        ll a=read(),b=read();
        if (a==b){
            cout<<a<<"\n";
            continue;
        }
        if (a>b)swap(a,b);
        ll t=b-a;
        if (a>t) cout<<a*b/gcd(b,a)<<"\n";
        else if (a==t) cout<<b<<"\n";
        else {
           ll x=a;
            if (isPrime(t)) x=t;
            else while(t%x!=0) x++;
            cout<<b+x-a<<"\n";
        }
    }
    return 0;
}
