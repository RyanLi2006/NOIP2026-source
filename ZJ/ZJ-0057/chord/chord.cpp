#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,T;
int gcd(int n,int m){return m==0?n:gcd(m,n%m);}
inline ll lcm(int n,int m){return 1ll*n/gcd(n,m)*m;}
#define open(x) freopen(#x".in","r",stdin),freopen(#x".out","w",stdout)
int main(){open(chord);
    for(scanf("%d%d",&c,&T);T--;){
        int a,b;scanf("%d%d",&a,&b);if(a>b)swap(a,b);
        int d=b-a;ll ans=lcm(a,b);for(int k=1;1ll*k*k<=d;k++)if(d%k==0){
            int x=(a%k?k-a%k:0);//cerr<<x<<' '<<(b%k?k-b%k:0)<<'\n';
            ans=min(ans,lcm(a+x,b+x)),k=d/k;
            x=(a%k?k-a%k:0),ans=min(ans,lcm(a+x,b+x)),k=d/k;
        }printf("%lld\n",ans);
        // for(int x=1;x<=8000;x++)
    }
    return 0;
}