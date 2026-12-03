#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
const int N=1e5+5;
inline ll read()
{
    ll s=0,w=1;
    char ch=getchar();
    while(ch<'0' || ch>'9')
    {
        if(ch=='-') w*=-1;
        ch=getchar();
    }
    while(ch>='0' && ch<='9')
    {
        s=s*10+ch-'0';
        ch=getchar();
    }
    return s*w;
}
ll gcd(ll a,ll b){
    while(b){
        int tmp=a%b;
        a=b;
        b=tmp;
    }
    return a;
}
ll lcm(ll a,ll b){
    return a/gcd(a,b)*b;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll c=read(),t=read();
    while(t--){
        ll a=read(),b=read();
        ll M=max(a,b)-min(a,b);
        ll ans=1e9;
        bool ok=1;
        if(M==1) printf("%lld\n",a*b);
        else if(M==0) printf("%lld\n",a);
        else{ 
            for(ll x=0;x<=M;x++){
                ans=min(ans,lcm(a+x,b+x));
            }
            printf("%lld\n",ans);
        }
    }
    return 0;
}
