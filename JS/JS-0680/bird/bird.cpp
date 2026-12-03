#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=20;
const int P=1e9+7;
int c,t,a[N];
signed main(){
    cin.tie(0);
    ios::sync_with_stdio(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        int ans=1;
        for(int i=1;i<=n;i++){
            ans*=(n+1);
            ans%=P;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
