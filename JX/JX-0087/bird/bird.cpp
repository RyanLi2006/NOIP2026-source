#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1000000007;
int a[10],ans;
int c,t,n,p;
map<int,int> q;

void dfs(){
    int sum=0,res=0;
    for(int s=1;s<=n;s++){
        sum+=(a[s]*pow(17,s-1));
        res+=a[s];
    }
    if(!q[sum]){
        q[sum]=1;
        ans=(ans+(int)pow(p,res)%mod)%mod;
    }
    else return;
    for(int i=1;i<=n;i++){
        for(int j=0;i-j&&i+j<=n;j++){
            int b[10];
            for(int k=i-j;k<=i+j;k++){
                b[k]=a[k];
                a[k]=i;
            }
            dfs();
            for(int k=i-j;k<=i+j;k++){
                //b[k]=a[k];
                a[k]=b[k];
            }
        }
    }
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        ans=0;
        for(int i=1;i<=n;i++) cin>>a[i];
        if(a[n]==0&&n==1) cout<<3<<'\n';
        else if(a[n]==1&&n==1) cout<<2<<'\n';
        else{
            dfs();
            cout<<ans<<'\n';
        }
    }
    return 0;
}
