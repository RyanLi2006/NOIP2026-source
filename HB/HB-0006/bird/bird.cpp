#include<bits/stdc++.h>
using namespace std;

const int N=5005,mod=1000000007,M=85;
int Tcnt,Tid,n,bas,A[N],pw[N*N],dp[M][M][M];
int C[N],ans,D[N];

inline void inc(int &a,int b){a+=b,(a>=mod)&&(a-=mod);}

void dfs(int len){
    if(len==n+1){
        int flag=0,sum=0;
        for(int i=1;i<=n;i++) D[i]=C[i]==A[i]?0:1;
        for(int k=1;k<=n;k++){
            for(int i=1;i<=n;i++){
                if(D[i]==0) continue;
                for(int j=C[i];j<=i;j++) D[j]=1;
                for(int j=i;j<=C[i];j++) D[j]=1;
                
            }
        }
        
        for(int i=1;i<=n;i++){
            if(C[i]>i||D[i]==0) continue; 
            for(int j=C[i];j<i;j++){
                if(j<=C[j]) flag|=i<=C[j];
            }
        }
        if(flag) return;
        for(int i=1;i<=n;i++) sum+=C[i];
        inc(ans,pw[sum]);return;
    }
    if(A[len]==0) C[len]=0,dfs(len+1);
    for(int i=1;i<=n;i++) C[len]=i,dfs(len+1);
}

void solve(){
    cin>>n>>bas,pw[0]=1,ans=0;
    for(int i=1;i<=n;i++) cin>>A[i];
    for(int i=1;i<=n*n;i++) pw[i]=1ull*pw[i-1]*bas%mod;
    dfs(1),cout<<ans<<'\n';

}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    for(cin>>Tid>>Tcnt;Tcnt--;) solve();
    return 0;
}