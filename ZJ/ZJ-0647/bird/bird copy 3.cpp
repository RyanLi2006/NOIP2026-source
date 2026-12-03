#include<bits/stdc++.h>
using namespace std;
const int maxn=505,Mod=1000000007;
int N,P,A[maxn],F[maxn],G[maxn][maxn],Pow[maxn],H[maxn][maxn][maxn];
void reduce(int &x){if(x>=Mod) x-=Mod;}
void solve(){
    cin>>N>>P;Pow[0]=1;
    int t=1;
    for(int i=1;i<=N;i++) {
        cin>>A[i],Pow[i]=1ull*Pow[i-1]*P%Mod;
        reduce(t+=Pow[i]);
    }
    memset(F,0,sizeof F);
    memset(G,0,sizeof G);
    memset(H,0,sizeof H);
    int sum=1;
    for(int i=N;i;i--){
        H[i][i-1][0]=1;
        for(int j=i;j<=N;j++){
            for(int k=1;k<=N-j+1;k++){
                for(int l=i+1;l<=j;l++){
                    H[i][j][k]=(H[i][j][k]+1ull*H[i][l-2][k-1]*G[l][j]%Mod*)%Mod;
                }
            }
        }
        // sum=1ull*sum*t%Mod;
        // G[i][i]=sum;
        // for(int j=0;j<i;j++){
        //     for(int k=0;k<=i-j-1;k++){
        //         G[i][j]=(G[i][j]+1ull*G[i-j-1][k]*Pow[N-j-k-1])%Mod;
        //     }
        //     reduce(G[i][i]+=Mod-G[i][j]);
        // }
    }
    F[0]=1;
    for(int i=1;i<=N;i++){
        if(i==N||A[i+1]>i) F[i]=G[1][i];
        for(int j=2;j<=i;j++)if(i==N||A[i+1]>i||A[i+1]<j){
            if(A[j-1]>i||A[j-1]<j){
                int cur=1;
                for(int k=j-1;k;k--) 
                 if(A[k]==k) break;
                 else{
                    cur=1ull*cur*Pow[A[k]]%Mod;
                    F[i]=(F[i]+1ull*F[k-1]*cur%Mod*G[j][i])%Mod;
                 }
            }
        }
    }
    int ans=0,tmp=1;bool flg=1;
    for(int i=1;i<=N;i++) {
        int ret=F[i];
        for(int j=i+1;j<=N;j++) if(A[j]==j) ret=0;else ret=1ull*ret*Pow[A[j]];
        reduce(ans+=ret);
        tmp=1ull*tmp*Pow[A[i]]%Mod;
        flg&=(A[i]!=i);
    }
    if(flg) reduce(ans+=tmp);
    cout<<ans<<'\n';
    // for(int i=1;i<=N;i++) if(i==N||A[i+1]>i) F[i]=G[i];
    // for(int i=3;i<=N;i++)
    // for(int j=1;j<=i-2;j++)
    //  if((i==N||A[i+1]>i||A[i+1]<j+2)&&(A[j+1]>i||A[j+1]<j+2)) F[i]=(F[i]+1ull*F[j]*G[i-j-1]%Mod*Pow[A[j+1]])%Mod;
}
int main(){
    // freopen("bird.in","r",stdin);
    // freopen("bird.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int c,T;cin>>c>>T;while(T--) solve();
    return 0;
}