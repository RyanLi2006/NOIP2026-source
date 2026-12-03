#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int maxn=1e5+7,mod=1e9+7;
int c,t;
int n,p;
int A[maxn];
int K[4][4][4];
int pown(int m,int b){
    int ans=1;
    while(b){
        if(b&1){
            ans*=m;ans%=mod;
        }
        b>>=1;
        m*=m;m%=mod;
    }
}
void dfs(int i,int j,int k){
    if(K[i][j][k])return;
    else K[i][j][k]=true;
    dfs(1,1,1);
    dfs(1,1,k);
    dfs(1,j,k);
    dfs(2,2,2);
    dfs(i,2,2);
    dfs(2,2,k);
    dfs(i,2,k);
    dfs(3,3,3);
    dfs(i,j,3);
    dfs(i,3,3);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>A[i];
        if(n==1){
            if(A[1]!=1){
                cout<<(p+1)%mod<<'\n';
                continue;
            }else{
                cout<<p<<'\n';
                continue;
            }
        }
        int ans=0;
        if(n<=3)dfs(A[1],A[2],A[3]);
        for(int i=0;i<=3;i++){
            for(int j=0;j<=3;j++){
                for(int k=0;k<=3;k++){
                    if(K[i][j][k]){
                        ans+=pown(p,i+j+k);
                        ans%=mod;
                        K[i][j][k]=0;
                    }
                }
            }
        }
        cout<<ans<<endl;
    }
}