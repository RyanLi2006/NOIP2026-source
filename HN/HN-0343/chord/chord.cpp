#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define debug(a) cout<<#a<<"="<<a<<"\n";
using namespace std;
const long long N=2e5+7;
long long n,m,ans;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        if(n==m){
            cout<<n<<"\n";
            continue;
        }
        if(n<m) swap(n,m);
        n-=m;
        int t=sqrt(n);
        ans=1e18;
        rep(i,1,t){
            if(n%i) continue;
            long long x=(i-m%i)%i;
            ans=min(ans,(n+m+x)/i*(m+x));
            long long j=n/i;
            x=(j-m%j)%j;
            ans=min(ans,(n+m+x)/j*(m+x));
        }
        cout<<ans<<"\n";
    }
    return 0;
}