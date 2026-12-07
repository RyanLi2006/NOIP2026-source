#include<bits/stdc++.h>
using namespace std;
const int MAXN=10000;
int a[MAXN];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
            int n;
            long long p;
            long long ans=1;
            long long cnt=0;
            scanf("%d%lld",&n,&p);
            for(int i=1;i<=n;i++){
                scanf("%d",&a[i]);
                if(a[i]==0) cnt++;
            }
            //long long num;
            //long long p=1;
            for(int i=1;i<=n;i++){
                    if(a[i]==0) ans*=(n+1);
                    else ans*=n;
            }
            printf("%lld\n",ans);
            memset(a,0,sizeof(a));
    }
    return 0;
}
