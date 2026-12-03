#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


inline ll qr(){
    char ch=getchar();ll f=1,x=0;
    while(ch<'0' or ch>'9'){if(ch=='-'){f=-1;}ch=getchar();}
    while(ch>='0' and ch<='9'){x=(x*10)+ch-'0';ch=getchar();}
    return f*x;
}

inline void qw(ll x){
    if(x>9) qw(x/10);
    putchar(x%10+'0');
}


inline ll GCDFUNC(ll a,ll b){
    if(a==0) return b;
    else return GCDFUNC(b%a,a);
}

inline ll gcd(ll a,ll b){
    if(a>b) swap(a,b);
    if(b%a==0) return a;
    ll res=GCDFUNC(a,b);
    return res;
}


inline void solve(){
     ll a=qr(),b=qr();

        if(a>b) swap(a,b);
        if(a==b) {cout<<a<<'\n';return;}
        if(b-a==1){cout<<a*b<<'\n';return;}
        ll ans=a*b/gcd(a,b);
        for(int x=0;x<=b;x++){
        ans=min(ans,((a+x)*(b+x))/gcd(a+x,b+x));
    }
        qw(ans);putchar('\n');
}

int main(){

    //freopen("in.txt","r",stdin);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll c=qr(),t=qr();

    while(t!=0){
        solve();
        t--;
    }
    return 0;
}
