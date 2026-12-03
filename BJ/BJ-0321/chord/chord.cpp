#include <iostream>
using namespace std;
#define int long long
int cid,T,n,m,ans;
int gcd(int x,int y){
    if(!x||!y)return x|y;
    return gcd(y,x%y);
}
void solve(){
    cin>>n>>m;
    if(n==m){
        cout<<n<<endl;
        return ;
    }
    if(n<m)swap(n,m);
    int k=n-m,x,t;
    ans=n/gcd(n,m)*m;
    for(int i=1;i*i<=k;i++){
        if(k%i==0){
            t=k/i;
            x=(m/i+1)*i-m;
            //cout<<i<<" "<<x<<endl;
            ans=min(ans,(n+x)/i*(m+x));
            x=(m/t+1)*t-m;
            //cout<<t<<" "<<x<<endl;
            ans=min(ans,(n+x)/t*(m+x));
        }
    }
    cout<<ans<<endl;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>cid>>T;
    while(T--){
        solve();
    }
}
