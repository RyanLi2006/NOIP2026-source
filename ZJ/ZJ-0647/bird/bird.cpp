#include<bits/stdc++.h>
using namespace std;
const int maxn=5005,Mod=1000000007;
int N,pp,A[maxn],F[maxn],G[maxn][maxn],Pow[maxn*maxn],H[maxn][maxn],P[maxn],Sum[maxn];
void reduce(int &x){if(x>=Mod) x-=Mod;}
int sumh[maxn][maxn],s2[maxn][maxn],sum2[maxn],iPow[maxn*maxn];
void init(int i){
    sumh[i][0]=H[i][0];
    int ss=0;
    for(int j=0;j<=N;j++){
        ss=(ss+1ull*H[i][j]*Sum[i-j])%Mod;
        s2[i][j]=ss;
    }
    for(int j=1;j<=N;j++) reduce(sumh[i][j]=sumh[i][j-1]+H[i][j]);
}
int gg[maxn];
int qpow(int x,int y){
    int ret=1;
    for(;y;y>>=1,x=1ull*x*x%Mod) if(y&1) ret=1ull*ret*x%Mod;
    return ret;
}
int sk[maxn];
void solve(){
    cin>>N>>pp;Pow[0]=1;
    iPow[0]=1;iPow[1]=qpow(pp,Mod-2);
    int t=1;Sum[0]=1;
    for(int i=1;i<=N;i++) {
        cin>>A[i],Pow[i]=1ull*Pow[i-1]*pp%Mod;
        iPow[i]=1ull*iPow[i-1]*iPow[1]%Mod;
        reduce(Sum[i]=Sum[i-1]+Pow[i]);
        reduce(t+=Pow[i]);
        sum2[i]=sum2[i-1]+A[i];
    }
    for(int i=N+1;i<=N*N;i++) Pow[i]=1ull*Pow[i-1]*pp%Mod,iPow[i]=1ull*iPow[i-1]*iPow[1]%Mod;
    memset(F,0,sizeof F);
    memset(G,0,sizeof G);
    memset(H,0,sizeof H);
    // P[1]=1;
    // P[2]=3;
    // P[3]=14;
    H[0][0]=P[0]=1;
    int sum=1;init(0);
    for(int i=1;i<=N;i++){
        sum=1ull*sum*t%Mod;
        H[i][i]=sum;
        for(int j=0;j<i;j++){
            int ret=1ull*P[j]*Pow[(i-j)*j]%Mod;
            H[i][j]=1ull*(Sum[N]-Sum[i]+Mod)*sumh[i-j-1][i-j-1]%Mod;
            reduce(H[i][j]+=s2[i-j-1][i-j-1]);
            // for(int k=0;k<=i-j-1;k++) {
                // H[i][j]=(H[i][j]+1ull*H[i-j-1][k]*((1ll*Sum[N]-Sum[i]+Sum[i-j-1-k]+1ll*Mod*10)%Mod))%Mod;
                // H[i][j]=(H[i][j]+1ull*H[i-j-1][k]*(Sum[N]-Sum[i]+Mod))%Mod;
                // H[i][j]=(H[i][j]+1ull*H[i-j-1][k]*Sum[i-j-1-k])%Mod;
            // }
            H[i][j]=1ull*ret*H[i][j]%Mod;
            reduce(H[i][i]+=Mod-H[i][j]);
        }
        P[i]=H[i][i];
        init(i);
    }
    // for(int i=N;i;i--){
        // H[i][i-1][0]=1;
        // for(int j=i;j<=N;j++){
        //     for(int k=1;k<=N-j+1;k++){
        //         for(int l=i+1;l<=j;l++){
        //             H[i][j][k]=(H[i][j][k]+1ull*H[i][l-2][k-1]*G[l][j]%Mod*)%Mod;
        //         }
        //     }
        // }
        // sum=1ull*sum*t%Mod;
        // G[i][i]=sum;
        // for(int j=0;j<i;j++){
        //     for(int k=0;k<=i-j-1;k++){
        //         G[i][j]=(G[i][j]+1ull*G[i-j-1][k]*Pow[N-j-k-1])%Mod;
        //     }
        //     reduce(G[i][i]+=Mod-G[i][j]);
        // }
    // }
    for(int i=1;i<=N;i++){
        int ret=1;
        for(int j=i;j<=N;j++){
            ret=1ull*ret*Pow[i-1]%Mod;
            G[i][j]=1ull*P[j-i+1]*ret%Mod;
        }
    }
    F[0]=1;
    for(int i=1;i<=N;i++){
        gg[i]=i;
        while(gg[i]&&A[gg[i]]!=gg[i]) gg[i]--;
    }
    for(int i=1;i<=N;i++){
        if(i==N||A[i+1]>i||A[i+1]<1) F[i]=G[1][i];
        for(int j=2;j<=i;j++)if(i==N||A[i+1]>i||A[i+1]<j){
            if(A[j-1]>i||A[j-1]<j){
                int u=0;
                u=sk[j-1]-sk[gg[j-1]]+Mod;
                // for(int k=j-1;k>gg[j-1];k--) {
                //     u=(u+1ull*F[k-1]*iPow[sum2[k-1]])%Mod;
                //  }
                F[i]=(F[i]+1ull*u*Pow[sum2[j-1]]%Mod*G[j][i]%Mod)%Mod;
            }
        }
        sk[i]=(sk[i-1]+1ull*F[i-1]*iPow[sum2[i-1]])%Mod;
    }
    int ans=0,tmp=1;bool flg=1;
    for(int i=1;i<=N;i++) {
        int ret=F[i];
        for(int j=i+1;j<=N;j++) if(A[j]==j) ret=0;else ret=1ull*ret*Pow[A[j]]%Mod;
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
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int c,T;cin>>c>>T;while(T--) solve();
    return 0;
}