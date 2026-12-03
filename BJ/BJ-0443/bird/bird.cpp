#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10;
int c,t,n,q,a[N];
int mod=1000000007;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        int ans=0;
        for(int i=1;i<=n;i++){
            ans+=i%2?0:1;
            ans+=n*i;
            ans=ans%mod;
        }
        cout<<ans<<"\n";
    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}

