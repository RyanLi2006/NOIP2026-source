#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5020;
const ll p=1e9+7;
ll read(){
    ll x=0,y=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-') y=-y;
        c=getchar();
    }
    while('0'<=c&&c<='9'){
        x=(x<<1)+(x<<3)+(c^48);
        c=getchar();
    }
    return x*y;
}
void write(ll x){
    if(x<0) putchar('-'),x=-x;
    if(x>9) write(x/10);
    putchar('0'+x%10);
}
ll n,P;
bool ST;
ll pw[N*N];

ll a[N];
ll sum[N],sum2[N],Sump[N];
ll g[N][N][2],h[N][N];
ll F[N];
bool ED;

void init(ll n){
    pw[0]=1;
    for(int i=1;i<=n*n+1;i++) pw[i]=pw[i-1]*P%p;
    Sump[0]=0;
    for(int i=1;i<=n+1;i++) Sump[i]=(Sump[i-1]+pw[i])%p;
}

void prework(){
    for(int i=0;i<=n+1;i++) for(int j=0;j<=n+1;j++) g[i][j][0]=g[i][j][1]=h[i][j]=0;
    for(int i=0;i<=n+1;i++) sum[i]=sum2[i]=0;

    g[1][1][1]=P;

    for(int i=1;i<=n;i++){
        for(int j=1;j<i;j++){
            ll B=j,C=i-j,x=sum2[B]*sum[C]%p*pw[B*C]%p;
            sum2[i]=(sum2[i]+x)%p;

            h[i+1][B+1]=(h[i+1][B+1]+x*(Sump[B+C]-Sump[B]+p)%p*pw[i+1])%p;
            g[i+1][1][0]=(g[i+1][1][0]+x*Sump[B])%p;
        }
        for(int j=1;j<=i;j++){
            for(int s=0;s<=1;s++){
                if(!g[i][j][s]) continue;
                if(s) sum[i]=(sum[i]+g[i][j][s])%p;
                sum2[i]=(sum2[i]+g[i][j][s])%p;
                
                g[i+1][i+1][1]=(g[i+1][i+1][1]+g[i][j][s]*(Sump[j-1]+pw[i])%p*pw[i+1])%p;
                g[i+1][1][s]=(g[i+1][1][s]+g[i][j][s]*Sump[i])%p;
            }
        }
        for(int j=1;j<=i;j++){
            if(!h[i][j]) continue;
            sum[i]=(sum[i]+h[i][j])%p;
            sum2[i]=(sum2[i]+h[i][j])%p;

            h[i+1][j+1]=(h[i+1][j+1]+h[i][j]*Sump[i]%p*pw[i+1])%p;
            g[i+1][1][1]=(g[i+1][1][1]+h[i][j]*Sump[j])%p;
        }
    }
}

void solve(){
    n=read(),P=read();init(n);prework();

    for(int i=1;i<=n;i++) a[i]=read();
    for(int i=0;i<=n+1;i++) F[i]=0;

    F[0]=1;
    for(int i=0;i<n;i++){
        if(a[i+1]!=i+1) F[i+1]=(F[i+1]+F[i]*pw[a[i+1]])%p;
        for(int j=i+1;j<=n;j++){
            if(i&&i<=a[i]&&a[i]<=j) continue;
            if(j+1<=n&&i+1<=a[j+1]&&a[j+1]<=j+1) continue;
            if(j==n) F[j]=(F[j]+F[i]*sum2[j-i]%p*pw[i*(j-i)])%p;
            else F[j+1]=(F[j+1]+F[i]*sum2[j-i]%p*pw[i*(j-i)]%p*pw[a[j+1]])%p;
        }
    }
    write(F[n]),putchar('\n');
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ll C=read(),T=read();
    while(T--) solve();
    return 0;
}