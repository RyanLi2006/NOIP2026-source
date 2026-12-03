#include <bits/stdc++.h>
using namespace std;
#define int long long
#define inf 0x3f3f3f3f3f3f3f3fll
#define For(i,l,r) for(int i=(l);i<=(r);++i)
#define Rof(i,l,r) for(int i=(l);i>=(r);--i)
namespace cjr2010{
    int gcd(int a,int b){return !b?a:gcd(b,a%b);}
    int lcm(int a,int b){return a/gcd(a,b)*b;}
    int SUB;
    int a,b;
    void MAIN1(){
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==b){
            cout<<a<<"\n";
            return ;
        }
        int n=b-a;
        int ans=lcm(a,b);
        for(int i=1;i*i<=n;++i) if(n%i==0){
            int x=((a-1)/i+1)*i-a;
            ans=min(ans,lcm(a+x,b+x));
            x=((a-1)/(n/i)+1)*(n/i)-a;
            ans=min(ans,lcm(a+x,b+x));
        }
        cout<<ans<<"\n";
    }
    void _MAIN1(){}
    int T;
    void MAIN(){
        cin>>SUB>>T;
        For(_,1,T) MAIN1(),_MAIN1();
    }
}
signed main(){
    // freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);cjr2010::MAIN();
    return 0;
}