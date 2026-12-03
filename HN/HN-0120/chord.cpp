#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
    int x=0,f=1;char ch=getchar();
    while(ch>'9'||ch<'0') {if(ch=='-') f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9') {x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
    return x*f;
}
const int N=2e5+5,inf=1e18;
int n,a,b;
int gcd(int a,int b){return b?gcd(b,a%b):a;}
int lcm(int a,int b){return a/gcd(a,b)*b;}
signed main(){
    freopen("chord.in" ,"r",stdin );
    freopen("chord.out","w",stdout);
    // freopen("1.in" ,"r",stdin );
    // freopen("1.out","w",stdout);
    int cid=read(),T=read();
    while(T--) {
        a=read(),b=read();
        if(a>b) swap(a,b);
        int d=b-a;int ans=lcm(a,b);
        for(int _=1;_*_<=d;_++) if(d%_==0) {
            int x=_;
            int da=(a+x-1)/x*x-a,db=(b+x-1)/x*x-b;
            if(da==db) ans=min(ans,lcm(a+da,b+db));
            if(_*_!=d) {
                x=d/_;
                int da=(a+x-1)/x*x-a,db=(b+x-1)/x*x-b;
                if(da==db) ans=min(ans,lcm(a+da,b+db));
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}
