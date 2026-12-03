#include <bits/stdc++.h>
using namespace std;
int c,T,a,b;
int main(){freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        scanf("%d%d",&a,&b);
        if(a==b){
            printf("%d\n",a);
            continue;
        }
        int k=abs(a-b);
        long long ans=0x3f3f3f3f3f3f3f3f;
        for(int j=1;j*j<=k;j++) if(k%j==0){
            int A=a%j,B=b%j;
            ans=min(ans,1ll*(a+j-(A==0?j:A))/j*(b+j-(B==0?j:B)));
            if(k/j!=j){
                int u=k/j,A=a%u,B=b%u;
                ans=min(ans,1ll*(a+u-(A==0?u:A))/u*(b+u-(B==0?u:B)));
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}
