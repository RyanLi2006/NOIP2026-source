#include<bits/stdc++.h>
#define int long long 
using namespace std;
int cid,T,a,b,ans;
inline int lcm(int x,int y){return x/__gcd(x,y)*y;}
void solve(){
    cin>>a>>b;
    if(a>b) swap(a,b);
    int c=b-a;
    ans=lcm(a,b);
    for(int i=1;i*i<=c;i++){
        if(c%i==0){
            int j=c/i;
            int t1=(b+i-1)/i*i-b;
            int t2=(b+j-1)/j*j-b;
            // cerr<<t1<<' '<<t2<<"qaq\n";
            ans=min(ans,lcm(a+t1,b+t1));
            ans=min(ans,lcm(a+t2,b+t2));
        }
    }
    cout<<ans<<'\n';
    return;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>cid>>T;
    while(T--){
        solve();
    }
    return 0;
}