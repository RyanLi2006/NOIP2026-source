#include <bits/stdc++.h>
using namespace std;
const int N=100010;
using ll=long long;
int cid,T,a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&cid,&T);
    while(T--){
        scanf("%d%d",&a,&b);
        if(a==b){
            printf("%d\n",a);
            continue;
        }
        if(a<b)swap(a,b);
        int t=a-b;
        ll k=(b+t-1)/t;
        ll ans=k*(k+1)*t;
        for(int i=1;i*i<=t;i++)if(t%i==0&&t/i>=b){
            k=t/i;
            ans=min(ans,k*(i+1));
            if(i*i!=t&&i>=b){
                k=i;
                ans=min(ans,k*(t/i+1));
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}