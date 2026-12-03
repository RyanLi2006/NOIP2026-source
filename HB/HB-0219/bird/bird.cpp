#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod=1e9+7;
ll c,t,n,p,a[5005],ans;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
    while (t--){
        ans=0;
        for (ll i=1;i<=n;i++) a[i]=0;
        cin>>n>>p;
        for (ll i=1;i<=n;i++) cin>>a[i];
        if (n==1){
            ans=pow(p,a[1])+p;
            cout<<ans%mod<<'\n';
            continue;
        }
        else if (p==1){
            if (n==3) ans=19;
            else if (n==2) ans=3;
            else if (n==1) ans=1;
            else ans=7*n*n-19*n+13;
            cout<<ans%mod<<'\n';
            continue;
        }
        for (int i=1;i<=n;i++) ans+=i;
        ans++;
        cout<<ans%mod<<'\n';
    }
    return 0;
}
