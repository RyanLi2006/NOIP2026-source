#include<bits/stdc++.h>
using namespace std;
const int maxn=5005;
const long long mod=1e9+7;
int c,T,n,p,a[maxn];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>p;
        long long ans=1;
        for(int i=1;i<=n;i++){
            ans=ans*n%mod;
            cin>>a[i];
        }
        cout<<ans<<"\n";
    }
    return 0;
}