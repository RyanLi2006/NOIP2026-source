#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int> 
#define mk make_pair
#define ls(x) ((x)<<1)
#define rs(x) ((x)<<1|1)
#define mid ((l+r)>>1)

using namespace std;
const int N=1e5+5,INF=1e18;
int n,c,T,m;
int lcm(int x,int y){
    return x/__gcd(x,y)*y;
}
void solve(){
    cin>>n>>m;
    if(n>m) swap(n,m); 
    int d=m-n,ans=INF;
    if(d==0)  cout<<n<<'\n';
    else {
        for(int i=1;i*i<=n;i++) {
            if(d%i==0) {
                if(n%i==0) {
                    ans=min(ans,lcm(n,m));
                }
                else {
                    int k=n/i+1;
                    ans=min(ans,lcm(i*k,i*k+d));
                }
                if(n%(d/i)==0) {
                    ans=min(ans,lcm(n,m));
                }
                else {
                    int k=n/(d/i)+1;
                    ans=min(ans,lcm((d/i)*k,(d/i)*k+d));
                }
            }
        }
        cout<<ans<<'\n';
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--) {
        solve();
    }
    return 0;
}