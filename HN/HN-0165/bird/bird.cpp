#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
long long a[5005],n,p;
long long ans=0;
int qpow(long long y,int x){
    long long tot=1;
    while(x){
        if(x%2==1){
            tot=(tot*y)%mod;
            x--;
        }
        else{
            y=(y*y)%mod;
            x=x/2;
        }

    }
    return tot;
}
void dfs(int x,int tot,int sum){
    if(x>=n+1){
        //cout<<" "<<sum<<"\n";
        //cout<<qpow(p,sum)<<"\n";
        ans=(ans+qpow(p,sum))%mod;
        return ;
    }
    if(tot<x || x==1 || tot==a[x]){
        //cout<<a[x]<<" ";
        dfs(x+1,tot,sum+a[x]);
    }
        for(int i=tot;i<=n;i++){
            //cout<<i<<" ";
            if(i==a[x]){
                //cout<<a[x]<<" "<<x<<"no";
                continue;
            }
            dfs(x+1,i,sum+i);
        }
    return ;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        dfs(1,1,0);
        cout<<ans<<"\n";
    }
    return 0;
}
/*
0 1
4 475542779
1 4 3 4
*/
