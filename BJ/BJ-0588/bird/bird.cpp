#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int c,t,n,p;
int a[1000001];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        long long ans=1;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            ans*=n;
            ans%=mod;
        }
        cout<<ans<<endl;
    }
}
