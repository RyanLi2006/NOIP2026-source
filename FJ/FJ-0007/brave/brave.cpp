#include<bits/stdc++.h>
#define int long long
using namespace std;int read();
const int N=500005,K=19,INF=1e18;
int n,q,res[N];
int a[N],ps[N],aw[N];
int lw[K][N],rw[K][N],col[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    read();int T=read();while(T--){
        n=read();q=read();
        for(int i=1;i<=n;i++) a[i]=read();
        for(int i=1;i<=n;i++) ps[i]=read();
        for(int i=1;i<=n;i++) aw[i]=aw[i-1]+a[i];
        for(int i=2;i<=n;i++) col[i]=col[i>>1]+1;
        for(int i=1;i<=n;i++){
            lw[0][i]=a[i]-aw[i-1];
            rw[0][i]=a[i]-(aw[n]-aw[i]);
        }
        for(int i=1;i<K;i++){for(int j=1;j+(1<<i)-1<=n;j++){
            lw[i][j]=max(lw[i-1][j],lw[i-1][j+(1<<(i-1))]);
            rw[i][j]=max(rw[i-1][j],rw[i-1][j+(1<<(i-1))]);
        }}
        for(int qid=1;qid<=q;qid++){
                //cout<<"Query "<<qid<<'\n';
            int b=read();int l=read();int t=read();
            int r=lower_bound(ps+1,ps+1+n,l)-ps;
            t-=(ps[r]-l);l=r-1;
                //cout<<t<<' '<<l<<' '<<r<<'\n';
            while(t>=0){
                int flg=0;
                if(r==n+1){break;}
                if(b>=a[r] && t>=0){
                    int nw=r-1;t+=(ps[r]-ps[r-1]);
                    for(int i=col[n-nw];i>=0;i--){
                        if(nw+(1<<i)>n) continue;
                        if(b-aw[nw]>=lw[i][nw+1] &&
                           t>=ps[nw+(1<<i)]-ps[nw]){
                            b-=aw[nw];t+=ps[nw];nw+=(1<<i);
                            b+=aw[nw];t-=ps[nw];
                        }
                    }r=nw+1;flg=1;
                    t-=(r>n)?INF:(ps[r]-ps[r-1]);
                }
                //cout<<t<<' '<<l<<' '<<r<<'\n';
                if(l==0){break;}
                t-=(ps[r]-ps[l]);
                if(b>=a[l] && t>=0){
                    int nw=l+1;t+=(ps[l+1]-ps[l]);
                    for(int i=col[nw-1];i>=0;i--){
                        if(nw-(1<<i)<1) continue;
                        if(b-(aw[n]-aw[nw-1])>=rw[i][nw-(1<<i)] &&
                           t>=ps[nw]-ps[nw-(1<<i)]){
                            //b+=(aw[nw-1]-aw[nw-1-(1<<i)]);
                            b+=aw[nw-1];t-=ps[nw];nw-=(1<<i);
                            b-=aw[nw-1];t+=ps[nw];
                        }
                    }l=nw-1;flg=1;
                    t-=(l<1)?INF:(ps[l+1]-ps[l]);
                }
                //cout<<t<<' '<<l<<' '<<r<<'\n';
                t-=(ps[r]-ps[l]);
                if(!flg) break;
            }res[qid]=b;//cout<<b<<'\n';
        }
        for(int i=1;i<=q;i++)
            printf("%lld ",res[i]);
        printf("\n");
    }
    return 0;
}
int read(){
    int Ca=0,Cf=1;char Cr=' ';
    while(Cr<'0'||Cr>'9'){Cr=getchar();if(Cr=='-'){Cf=-Cf;}}
    while(Cr>='0'&&Cr<='9'){Ca=Ca*10+(Cr-'0');Cr=getchar();}
    return Ca*Cf;
}
