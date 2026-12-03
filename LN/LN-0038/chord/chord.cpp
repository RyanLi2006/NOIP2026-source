#include<bits/stdc++.h>
using namespace std;
const long long inf = 1e18;
long long c,T,a,b,k,x,ans,t;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(b<a){
            swap(a,b);
        }
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        ans=inf;
        k=b-a;
        for(long long i=1;i<=sqrt(k);++i){
            if(k%i==0){
                x=(i-(a%i))%i;
                ans=min(ans,(a+x)/i*(b+x));
                t=k/i;
                x=(t-(a%t))%t;
                ans=min(ans,(a+x)/t*(b+x));
            }
        }
        
        printf("%lld\n",ans);
    }
    return 0;
}