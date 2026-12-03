#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll read(){
    ll x=0,f=0;
    char ch=getchar();
    while(ch<'0'||ch>'9')
        f|=ch=='-',ch=getchar();
    while(ch>='0'&&ch<='9')
        x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    return f?-x:x;
}
ll c,t,a,b,ans;
ll gcd(ll a,ll b){
    return a==0?b:gcd(b%a,a);
}
void chk(ll i){
    ll r=b%i;
    ll x=(i-r);
    ans=min(ans,(a+x)/gcd(a+x,b+x)*(b+x));
}
void solve(){
    a=read(),b=read();
    if(a==b){
        cout<<a<<endl;
        return;
    }
    if(a>b)swap(a,b);
    ans=a/gcd(a,b)*b;
    c=b-a;
    for(ll i=1;i*i<=c;i++){
        if(c%i==0)chk(i),chk(c/i);
    }
    cout<<ans<<endl;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    c=read(),t=read();
    while(t--)solve();
    return 0;
}
