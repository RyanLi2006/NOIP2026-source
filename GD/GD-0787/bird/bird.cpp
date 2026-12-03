#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+10;
const int INF=0x3f3f3f3f3f3f3f3f;
const int mod=1e9+7;
int c,T,n,p,a[N];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld %lld",&c,&T);
    while(T--){
        scanf("%lld %lld",&n,&p);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        if(n==1){
            if(a[1]==0){
                printf("%lld\n",(1+p)%mod);
            }else{
                printf("%lld\n",p%mod);
            }
        }else if(n==2){
            int p0=1,p1=p%mod,p2=p1*p1%mod,p3=p1*p2%mod,p4=p2*p2%mod;;
            if(a[1]==0&&a[2]==0){
                printf("%lld\n",(((((p0+p1)%mod+2*p2)%mod+p3)%mod)+p4)%mod);
            }else if(a[1]==0&&a[2]==2){
                printf("%lld\n",((((2*p2)%mod+p3)%mod)+p4)%mod);
            }else if(a[1]==1&&a[2]==0){
                printf("%lld\n",((((p1+p2)%mod+p3)%mod)+p4)%mod);
            }else{
                printf("%lld\n",(((p2+p3)%mod)+p4)%mod);
            }
        }else{
            printf("1\n");
        }
    }
	return 0;
} 