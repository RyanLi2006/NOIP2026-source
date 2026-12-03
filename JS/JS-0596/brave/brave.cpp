#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=500666;
int c,t,n,q,a[N],x[N];
ll sum[N],cc[N],ma;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    for (;t--;){
        scanf("%d%d",&n,&q);
        ma=0;
        for (int i=1;i<=n;i++){
            scanf("%d",&a[i]);
            sum[i]=sum[i-1]+a[i];
            cc[i]=max(cc[i-1],a[i]-sum[i-1]);
            ma=max(ma,a[i]*1LL);
        }
        for (int i=1;i<=n;i++) scanf("%d",&x[i]);
        for (int y;q--;){
            ll b,r;
            scanf("%lld%d%lld",&b,&y,&r);
            if (c<=12&&c){
                int L=0,R=n+1;
                int Ll=0,Rr=n+1;
                for (;Ll+1<Rr;){
                    int M=(Rr+Ll)/2;
                    if (x[M]<y) Ll=M;
                    else Rr=M;
                }
                L=Ll;
                Ll=0,Rr=n+1;
                for (;Ll+1<Rr;){
                    int M=(Rr+Ll)/2;
                    if (x[M]>y) Rr=M;
                    else Ll=M;
                }
                R=Rr;
                for (int f=1;r>=0;){
                    if (f==1){
                        if (R==n+1) break;
                        if ((r-=x[R]-y)<0) break;
                        y=x[R];
                        if (b>=a[R]){
                            b+=a[R];
                            ++R;
                        }
                        else f=0;
                    }
                    else{
                        if (L==0) break;
                        if ((r-=y-x[L])<0) break;
                        y=x[L];
                        if (b>=a[L]){
                            b+=a[L];
                            --L;
                        }
                        else f=1;
                    }
                    if (b<a[L]&&b<a[R]) break;
                    if (f==1&&R==n+1) break;
                    if (f==0&&L==0) break;
                    if (b>=ma){
                        if (f==1){
                            int RR=n+1,LL=0;
                            for (;LL+1<RR;){
                                int M=(LL+RR)/2;
                                if (r>=x[M]-y) LL=M;
                                else RR=M;
                            }
                            b+=sum[LL]-sum[R-1];
                        }
                        else{
                            int LL=0,RR=n+1;
                            for (;LL+1<RR;){
                                int M=(LL+RR)/2;
                                if (r>=y-x[M]) RR=M;
                                else LL=M;
                            }
                            b+=sum[L]-sum[RR-1];
                        }
                        break;
                    }
                }
                printf("%lld",b);
            }
            else{
                int L=0,R=n+1;
                for (;L+1<R;){
                    int M=(L+R)/2;
                    if (b>=cc[M]) L=M;
                    else R=M;
                }
                R=L+1;L=0;
                for (;L+1<R;){
                    int M=(L+R)/2;
                    if (r>=x[M]-y) L=M;
                    else R=M;
                }
                printf("%lld",b+sum[L]);
            }
            if (q!=0) printf(" ");
        }
        printf("\n");
    }
    return 0;
}
//\diff brave.out brave
