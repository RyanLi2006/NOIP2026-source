#include <bits/stdc++.h>
using namespace std;
const int N=5e3,mod=1e9+7;
int c,t,n,p,a[N+5],b[N+5];
int kp[N*N+5];
int st[N+5],tp;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&t);
    while (t--){
        scanf("%d%d",&n,&p);
        kp[0]=1;
        int ans=0;
        for (int i=1;i<=n*n;i++)kp[i]=1ll*kp[i-1]*p%mod;
        for (int i=1;i<=n;i++)scanf("%d",&a[i]);
        for (int i=0;i<pow(n+1,n);i++){
            int x=i;
            for (int j=1;j<=n;j++){
                b[j]=x%(n+1);
                //cout<<x<<" "<<x%(n+1)<<"\n";
                x/=(n+1);
            }
            int ok=1;
            tp=0;
            for (int i=1;i<=n;i++){
                if (b[i]==0&&a[i]!=0){ok=0;break;}
                if (tp>0&&b[i]<=st[tp]){ok=0;break;}
                if (b[i]>i){
                    if (b[i]==a[i]&&tp==0)continue;
                    while (tp>0&&b[st[tp]]<=b[i])tp--;
                    st[++tp]=i;
                }
                while (tp>0&&b[st[tp]]<=i)tp--;
            }
            tp=0;
            for (int i=n;i>=1;i--){
                if (b[i]==0&&a[i]!=0){ok=0;break;}
                if (tp>0&&b[i]>=st[tp]){ok=0;break;}
                if (b[i]<i){
                    if (b[i]==a[i]&&tp==0)continue;
                    while (tp>0&&b[st[tp]]>=b[i])tp--;
                    st[++tp]=i;
                }
                while (tp>0&&b[st[tp]]>=i)tp--;
            }
            if (ok){
                int s=0;
                for (int i=1;i<=n;i++)s+=b[i];
                ans=(ans+kp[s])%mod;
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}
