#include<bits/stdc++.h>
using namespace std;
int c,T;
long long a,b,s,q,ans;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        ans=2e18;
        scanf("%lld%lld",&a,&b);
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        if(b>a){
            swap(a,b);
        }
        for(int p=1;p*p<=a-b;p++){
            if((a-b)%p==0){
                s=(b+p-1)/p;
                ans=min(ans,s*(s*p+a-b));
                q=(a-b)/p;
                s=(b+q-1)/q;
                ans=min(ans,s*(s*q+a-b));
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}
