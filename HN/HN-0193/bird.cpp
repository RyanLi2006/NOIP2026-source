#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,p;
const int mod=1e9+7;
const int N=5555;
int dp[N][N];
int f[N][N];
int sum1[N];
int sum2[N];
int tong[N];
int road[N];
long long total=0;
int A[N];
void dfs(int x,long long tot){
    if(x>n){
        for(int i=1;i<=n;i++){
            if(A[i]==road[i]) continue;
            if(road[i]>i){
                for(int j=i+1;j<=n;j++){
                    if(A[j]<=i) return;
                }
            }
            else if(road[i]<i){
                for(int j=1;j<i;j++){
                    if(A[j]>=i) return ;
                }
            }
        }
        total=(total+tot)%mod;
        return ;
    }
    for(int i=1;i<=n;i++){
        road[i]=i;
        dfs(x+1,(tot+i)%mod);

    }
}
long long fast_pow(int a,int k){
    long long res=1;
    while(k>0){
        if(k & 1)res=(res*a)%mod;
        a=(a*a)%mod;
        k/=2;
    }
    return res;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>A[i];
        }
        dfs(1,(long long)0);
        cout<<fast_pow(p,total);
    }   




    return 0;
}