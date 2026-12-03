#include <bits/stdc++.h>
#define int long long
using namespace std;

namespace annika{
    int c,a,b,ans;
    void work(int x){
        int t=a%x;
        if (t) t=-t+x;
        ans=min(ans,(a+t)/x*(b+t));
        // if (ans==13) cerr<<x<<"\n";
    }
    int gcd(int a,int b){
        // cerr<<" "<<a<<" "<<b<<"\n";
        if (b==0) return a;
        return gcd(b,a%b);
    }
    void main(){
        cin>>a>>b;
        // cerr<<gcd(a,b)<<"\n"; return;
        ans=(a*b)/gcd(a,b);
        c=abs(a-b);
        for (int g=1;g*g<=c;g++){
            if (c%g) continue;
            work(g);
            work(c/g);
        }
        // cerr<<"\n";
        cout<<ans<<"\n";
    }
}

signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    int c,T; cin>>c>>T;
    while (T--)
        annika::main();

}