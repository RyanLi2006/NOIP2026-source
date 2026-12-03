#include<bits/stdc++.h>
using namespace std;
const int maxn=5005,Mod=1000000007;
int N,P,A[maxn],F[maxn],G[maxn],Pow[maxn];
void reduce(int &x){if(x>=Mod) x-=Mod;}
void solve(){
    cin>>N>>P;Pow[0]=1;
    bool flg1=1;
    for(int i=1;i<=N;i++) {
        cin>>A[i],Pow[i]=1ull*Pow[i-1]*P%Mod;
        flg1&=(A[i]==i);
    }
    memset(F,0,sizeof F);
    memset(G,0,sizeof G);
    for(int i=1;i<=N;i++) if(i==N||A[i+1]) F[i]=G[i];
    for(int i=3;i<=N;i++)
    for(int j=1;j<=i-2;j++)
     if() F[i]=(F[i]+1ull*F[j]*G[i-j-1]%Mod*Pow[A[j+1]])%Mod;
    // if(flg1){
    //     F[0][1]=1;
    //     for(int i=1;i<=N;i++){
    //         int sum=0;
    //         for(int j=1;j<=N;j++){
    //             reduce(sum+=F[i-1][j]);
    //             F[i][j]=1ull*sum*Pow[j]%Mod;
    //         }
    //     }
    //     int ans=0;
    //     for(int i=1;i<=N;i++) reduce(ans+=F[N][i]);
    //     cout<<ans<<'\n';
    // }
}
int main(){
    // freopen("bird.in","r",stdin);
    // freopen("bird.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int c,T;cin>>c>>T;while(T--) solve();
    return 0;
}