#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+2,K=20,INF=1e17;
int a[N],x[N],f1[N][K],sum1[N][K],f2[N][K],sum2[N][K];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,T,n,q,b,y,tim;
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;++i){cin>>a[i];f1[i][0]=f2[i][0]=a[i];sum1[i][0]=sum2[i][0]=a[i];}
        for(int i=1;i<=n;++i) cin>>x[i];
        x[0]=-INF;
        for(int k=1;k<=19;++k){
            for(int i=1;i+(1LL<<k)-1<=n;++i){
                int j=i+(1LL<<k-1);
                if(sum1[i][k-1]+f1[i][k-1]>=f1[j][k-1]) f1[i][k]=f1[i][k-1];
                else f1[i][k]=f1[j][k-1]-sum1[i][k-1];
                sum1[i][k]=sum1[i][k-1]+sum1[j][k-1];
            }
        }
        for(int k=1;k<=19;++k){
            for(int i=n;i-(1LL<<k)+1>=1;--i){
                int j=i-(1LL<<k-1);
                if(sum2[i][k-1]+f2[i][k-1]>=f2[j][k-1]) f2[i][k]=f2[i][k-1];
                else f2[i][k]=f2[j][k-1]-sum2[i][k-1];
                sum2[i][k]=sum2[i][k-1]+sum2[j][k-1];
            }
        }
        while(q--){
            cin>>b>>y>>tim;
            if(y>x[n]){cout<<b<<' ';continue;}
            int l=1,r=n,idx;
            while(l<=r){
                int mid=l+r>>1;
                if(x[mid]>y){
                    idx=mid;
                    r=mid-1;
                }else l=mid+1;
            }
            if(x[idx]-y>tim){cout<<b<<' ';continue;}
            int L=idx-1,R=0,k=idx;
            tim-=(x[idx]-y);
            while(tim>=0){
                for(int i=19;i>=0;--i){
                    int j=k+(1LL<<i)-1;
                    if(j>n) continue;
                    if(b>=f1[k][i]&&x[j]-x[k]<=tim){
                        tim-=(x[j+1]-x[k]);
                        b+=sum1[k][i];
                        k=j+1;
                    }
                }
                if(k>n||tim<=0||k==R) break;
                R=k;
                tim-=(x[R]-x[L]);
                if(tim<0) break;
                k=L;
                for(int i=19;i>=0;--i){
                    int j=k-(1LL<<i)+1;
                    if(j<1) continue;
                    if(b>=f2[k][i]&&x[k]-x[j]<=tim){
                        tim-=(x[k]-x[j-1]);
                        b+=sum2[k][i];
                        k=j-1;
                    }
                }
                if(k<1||tim<=0||k==L) break;
                L=k;
                tim-=(x[R]-x[L]);
                if(tim<0) break;
                k=R;
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
//AFO
