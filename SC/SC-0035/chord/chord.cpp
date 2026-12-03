#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18;
int calc(int a,int b,int x){
    int t=a%x;
    if(t)a+=x-t,b+=x-t;
    return a/__gcd(a,b)*b;
}
void solve(){
    int a,b;cin>>a>>b;
    if(a==b){
        cout<<a<<'\n';
        return;
    }
    if(a>b)swap(a,b);
    int y=b-a,ans=inf;
    for(int i=1;i*i<=y;i++){
        if(y%i==0){
            ans=min(ans,calc(a,b,i));
            ans=min(ans,calc(a,b,y/i));
        }
    }
    cout<<ans<<'\n';
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,T;cin>>c>>T;
    while(T--)solve();
    return 0;
}