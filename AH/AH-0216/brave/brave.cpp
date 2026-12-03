#include<bits/stdc++.h>
using namespace std;
#define ll long long

int c,T;

ll id[5*100005],a[5*100005];

int main(){

    freopen("brave7.in","r",stdin);
    freopen("brave.out","w",stdout);

    scanf("%d%d",&c,&T);
    while(T--){
        int n,q;
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;++i)
            scanf("%lld",&a[i]);
        for(int i=1;i<=n;++i)
            scanf("%lld",&id[i]);
        while(q--){
            ll att,idd;
            ll tim;
            scanf("%lld%lld%lld",&att,&idd,&tim);
            for(int i=1;i<=n;++i){
                if(tim>=id[i]-idd && att>a[i])
                    att+=a[i];
                else
                    break;
            }
            printf("%lld ",att);
        }
        printf("\n");
    }
    return 0;
}
