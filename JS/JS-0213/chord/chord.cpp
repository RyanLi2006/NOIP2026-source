#include<bits/stdc++.h>
#define  ll long long
using namespace std;
ll read(){
    ll x=0,f=1;char c=getchar();
    while(!isdigit(c)&&c!='-') c=getchar();
    if(c=='-') f=-1;
    while(!isdigit(c)) c=getchar();
    while(isdigit(c)){
        x=x*10+c-'0';
        c=getchar();
    }
    return f*x;
}
const int N=1e7;
ll c,T,a,b,ans,fct[N],tot;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    c=read();T=read();
    while(T--){
        a=read();b=read();
        //gcd(a+x,b+x)=gcd(a-b,b+x)
        if(a<b) swap(a,b);
        if(a%b==0){
            cout<<a<<endl;
            continue;
        }
        if(a==b+1){
            ans=a*b;
            cout<<ans<<endl;
            continue;
        }
        ll s=a-b;
        tot=0;
        for(ll i=1;i*i<=s;i++){
            if(s%i==0){
                fct[++tot]=i;
                fct[++tot]=s/i;
            }
        }
        ans=1e18;
        for(int i=1;i<=tot;i++){
            //gcd(b+x,s)=fct[i]
            ll x=0,k=0;
            if(b%fct[i]==0) x=0,k=b/fct[i];
            else{
                k=b/fct[i]+1;
                x=k*fct[i]-b;
            }
            ll res=k*(a+x);
            ans=min(ans,res);
        }
        cout<<ans<<endl;
    }
    return 0;
}