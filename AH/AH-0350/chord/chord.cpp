#include<bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
using namespace std;
int C,T,a,b;
int calc(int d){
    int k=(a+d-1)/d;
    int x=k*d-a;
    return k*(b+x);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&C,&T);
    while(T--){
        scanf("%lld%lld",&a,&b);
        if(a>b) swap(a,b);
        int n=b-a,ans=inf;
        if(n==0) ans=b;
        for(int i=1;i*i<=n;i++){
            if(n%i==0){
                ans=min(ans,calc(i));
                ans=min(ans,calc(n/i));
            }
        }
        printf("%lld\n",ans);
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
