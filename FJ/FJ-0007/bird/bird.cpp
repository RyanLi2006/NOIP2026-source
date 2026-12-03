#include<bits/stdc++.h>
#define int long long
using namespace std;int read();
const int N=5005,mod=1000000007;
const int W=117680;
int n,p,a[N],res;bitset<W> ck;
int qp[N*N],qpl[N],f[17][17][1<<17];
int qpc(int l,int r){return (qpl[r]-qpl[l-1]+mod)%mod;}
void dfs(int w){
    if(ck[w]) return;
    int nw=w,sm=0;ck[w]=1;
    for(int i=n;i>=1;i--){
        sm+=nw%(n+1);nw/=(n+1);}
    res=(res+qp[sm])%mod;
    for(int t=1;t<=n;t++){
        for(int l=1;l<=t;l++){
            for(int r=t;r<=n;r++){
                nw=w;
                for(int i=n;i>=1;i--){
                    a[i]=nw%(n+1);nw/=(n+1);}
                for(int i=l;i<=r;i++) a[i]=t;
                nw=0;
                for(int i=1;i<=n;i++) nw=nw*(n+1)+a[i];
                dfs(nw);
            }
        }
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int cid=read();int T=read();while(T--){
        n=read();p=read();
        for(int i=1;i<=n;i++) a[i]=read();
        qp[0]=1;
        for(int i=1;i<=n*n;i++) qp[i]=qp[i-1]*p%mod;
        qpl[0]=1;
        for(int i=1;i<=n;i++) qpl[i]=(qpl[i-1]+qp[i])%mod;
        if(n<=6){
            int nw=0;ck.reset();
            for(int i=1;i<=n;i++) nw=nw*(n+1)+a[i];
            res=0;dfs(nw);printf("%lld\n",res);
            continue;
        }
        int op=a[1];
        memset(f,0,sizeof(f));
        f[0][0][0]=1;
        for(int i=1;i<=n;i++){
            for(int j=0;j<i;j++){
                for(int k=0;k<(1<<i);k+=2){
                    int w=f[i-1][j][k];
                    if(!w) continue;
                    if(!op){
                        int pw=w;
                        for(int l=i-1;l>=1;l--)
                            if((k>>l)&1) pw=pw*qpc(l,i-1)%mod;
                        f[i][i][0]=(f[i][i][0]+pw)%mod;
                    }
                    f[i][j][k|(1<<i)]=(f[i][j][k|(1<<i)]+w)%mod;
                    int nk=0,qps=1;
                    for(int l=i-1;l>j;l--){
                        if((k>>l)&1){
                            nk|=(1<<l);qps=qps*qpc(l,i-1)%mod;}
                        f[i][j][k^nk]=(f[i][j][k^nk]+w*(qp[l]*qps%mod))%mod;
                    }
                }
            }
        }res=0;
        for(int j=0;j<=n;j++){
            for(int k=0;k<(1<<(n+1));k+=2){
                int w=f[n][j][k];if(!w) continue;
                for(int l=1;l<=n;l++){
                    if(!((k>>l)&1)) continue;
                    w=w*qpc(l,n)%mod;
                }res=(res+w)%mod;
            }
        }printf("%lld\n",res);
        /*
        qpl[0]=1;
        for(int i=1;i<=n;i++) qpl[i]=(qpl[i-1]+qp[i])%mod;
        for(int i=0;i<=n+1;i++) for(int j=0;j<=n+1;j++) f[i][j]=0;
        f[n+1][n+1]=1;
        for(int i=n;i>=1;i--){
            for(int j=i;j<=n+1;j++){
                int w=f[i+1][j];
                if(!w) continue;
                //left
                if(i==j) f[i][n+1]=(f[i][n+1]+w)%mod;
                else{
                    f[i][j]=(f[i][j]+w*qpcal(1,i-1))%mod;
                    for(int k=1;k<i;k++){
                        f[i][k]=(f[i][k]+w*)%mod;}
                }
                //right

                //0

            }
        }*/
    }
    return 0;
}
int read(){
    int Ca=0,Cf=1;char Cr=' ';
    while(Cr<'0'||Cr>'9'){Cr=getchar();if(Cr=='-'){Cf=-Cf;}}
    while(Cr>='0'&&Cr<='9'){Ca=Ca*10+(Cr-'0');Cr=getchar();}
    return Ca*Cf;
}
