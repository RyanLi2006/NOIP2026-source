#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1000000007;
const int N=500666;
int c,t,n,p,a[N];
ll ans;
ll qp(ll A,ll B){
    ll res=1;
    B%=mod;
    for (;B;B/=2){
        if (B&1) res=res*A%mod;
        A=A*A%mod;
    }
    return res;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&t);
    for (;t--;){
        scanf("%d%d",&n,&p);
        for (int i=1;i<=n;i++) scanf("%d",&a[i]);
        if (n<=3){
            if (n==1){
                if (a[1]==0) printf("%d\n",p+1);
                else printf("%d\n",p);
            }
            else if (n==2){
                if (a[1]==0&&a[2]==0) printf("%lld\n",(qp(p,1)+qp(p,2)+qp(p,2)+qp(p,3)+qp(p,4))%mod);
                else if (a[1]==0&&a[2]==1) printf("%lld\n",(qp(p,1)+qp(p,2)+qp(p,2)+qp(p,3)+qp(p,4))%mod);
                else if (a[1]==0&&a[2]==2) printf("%lld\n",(qp(p,2)+qp(p,2)+qp(p,3)+qp(p,4))%mod);
                else if (a[1]==1&&a[2]==0) printf("%lld\n",(qp(p,1)+qp(p,2)+qp(p,3)+qp(p,4))%mod);
                else if (a[1]==1&&a[2]==1) printf("%lld\n",(qp(p,2)+qp(p,3)+qp(p,4))%mod);
                else if (a[1]==1&&a[2]==2) printf("%lld\n",(qp(p,2)+qp(p,3)+qp(p,4))%mod);
                else if (a[1]==2&&a[2]==0) printf("%lld\n",(qp(p,1)+qp(p,2)+qp(p,2)+qp(p,3)+qp(p,4))%mod);
                else if (a[1]==2&&a[2]==1) printf("%lld\n",(qp(p,2)+qp(p,3)+qp(p,3)+qp(p,4))%mod);
                else if (a[1]==2&&a[2]==2) printf("%lld\n",(qp(p,2)+qp(p,3)+qp(p,4))%mod);
            }
            else{
                ans=0;
                if (a[2]==0&&a[3]==0) ans+=p;
                if (a[1]==0&&a[2]==1&&a[3]==0) ans+=p;
                if (a[1]==0&&a[2]==0&&a[3]==1) ans+=p;
                if (a[3]==0) ans+=qp(p,2);
                if (a[1]==0&&a[2]==0&&a[3]==2) ans+=qp(p,2);
                if (a[1]==0&&a[2]==1&&a[3]==1) ans+=qp(p,2);
                if (a[1]==0&&a[3]==0) ans+=qp(p,2);
                if (a[2]==0&&a[3]==1) ans+=qp(p,2);
                if (a[1]==2&&a[2]==0&&a[3]==0) ans+=qp(p,2);
                if (a[1]==0&&a[2]==0&&a[3]==3) ans+=qp(p,3);
                if (a[1]==0&&a[2]==1&&a[3]==2) ans+=qp(p,3);
                if (a[1]==0&&a[3]==1) ans+=qp(p,3);
                if (a[1]==0&&a[2]==3&&a[3]==0) ans+=qp(p,3);
                if (a[2]==0&&a[3]==2) ans+=qp(p,3);
                ans+=qp(p,3);
                if (a[3]==0) ans+=qp(p,3);
                if (a[1]==2&&a[2]==0&&a[3]==1) ans+=qp(p,3);
                if (a[1]==2&&a[2]==1&&a[3]==0) ans+=qp(p,3);
                if (a[1]==3&&a[2]==0&&a[3]==0) ans+=qp(p,3);
                if (a[1]==0&&a[2]==1) ans+=qp(p,4);
                if (a[1]==0) ans+=qp(p,4);
                if (a[1]==0&&a[2]==3&&a[3]==1) ans+=qp(p,4);
                if (a[2]==0) ans+=qp(p,4);
                ans+=qp(p,4);
                ans+=qp(p,4);
                if (a[2]==3&&a[3]==0) ans+=qp(p,4);
                if (a[1]==2&&a[2]==0&&a[3]==2) ans+=qp(p,4);
                if (a[1]==2&&a[2]==1&&a[3]==1) ans+=qp(p,4);
                if (a[3]==0) ans+=qp(p,4);
                if (a[1]==3&&a[2]==0&&a[3]==1) ans+=qp(p,4);
                if (a[1]==3&&a[2]==1&&a[3]==0) ans+=qp(p,4);
                if (a[1]==0) ans+=qp(p,5);
                if (a[1]==0&&a[2]==3&&a[3]==2) ans+=qp(p,5);
                ans+=qp(p,5);
                ans+=qp(p,5);
                if (a[2]==3&&a[3]==1) ans+=qp(p,5);
                if (a[1]==2&&a[2]==0&&a[3]==3) ans+=qp(p,5);
                if (a[1]==2&&a[2]==1&&a[3]==2) ans+=qp(p,5);
                ans+=qp(p,5);
                if (a[1]==3&&a[2]==0&&a[3]==2) ans+=qp(p,5);
                if (a[1]==3&&a[2]==1&&a[3]==1) ans+=qp(p,5);
                if (a[1]==3&&a[3]==0) ans+=qp(p,5);
                if (a[1]==0) ans+=qp(p,6);
                ans+=qp(p,6);
                if (a[2]==3&&a[3]==2) ans+=qp(p,6);
                if (a[1]==2&&a[2]==1) ans+=qp(p,6);
                ans+=qp(p,6);
                if (a[1]==2&&a[2]==3&&a[3]==1) ans+=qp(p,6);
                if (a[1]==3&&a[2]==0) ans+=qp(p,6);
                if (a[1]==3&&a[2]==1&&a[3]==2) ans+=qp(p,6);
                if (a[1]==3&&a[3]==1) ans+=qp(p,6);
                ans+=qp(p,7);
                ans+=qp(p,7);
                if (a[1]==2&&a[2]==3&&a[3]==2) ans+=qp(p,7);
                if (a[1]==3&&a[2]==1) ans+=qp(p,7);
                ans+=qp(p,7);
                if (a[1]==3&&a[2]==3&&a[3]==1) ans+=qp(p,7);
                ans+=qp(p,8);
                ans+=qp(p,8);
                if (a[1]==3&&a[2]==3&&a[3]==2) ans+=qp(p,8);
                ans+=qp(p,9);
                printf("%lld\n",ans);
            }
        }
    }
    return 0;
}
