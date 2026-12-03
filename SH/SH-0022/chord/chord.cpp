#include<bits/stdc++.h>
#define int long long
using namespace std;
ifstream fin("chord.in");
ofstream fout("chord.out");
#define cin fin
#define cout fout
const int inf=4e18;
int C,T,a,b,d;
int calc(int a,int b,int g) {
    int r=a%g;
    if(!r) return a*b/g;
    return (a+g-r)*(b+g-r)/g;
}
signed main() {
    // auto st=clock();
    // ios::sync_with_stdio(0);
    cin>>C>>T;
    while(T--) {
        cin>>a>>b;
        if(a==b) {
            cout<<a<<'\n';
            continue;
        }
        int d=abs(a-b);
        int sq=sqrt(d),ans=inf;
        for(int i=1;i<=sq;i++) {
            if(d%i) continue;
            ans=min(ans,calc(a,b,i));
            ans=min(ans,calc(a,b,d/i));
        }
        cout<<ans<<'\n';
    }
    // auto ed=clock();
    // cerr<<1000.0*(ed-st)/CLOCKS_PER_SEC<<" ms\n";
}