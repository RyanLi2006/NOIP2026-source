#include<bits/stdc++.h>
using namespace std;
int c,t,a,b;
long long solve(int i){
    int x=(i-b%i)%i;
    return 1LL*(a+x)*(b+x)/i;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    while (t--){
        scanf("%d%d",&a,&b);
        if (a==b){
            printf("%d\n",a);
            continue;
        }
        if (a>b) swap(a,b);       
        long long ans=1e18;
        for (int i=1;i*i<=b-a;i++){
            if ((b-a)%i) continue;
            ans=min(ans,min(solve(i),solve((b-a)/i)));
        }
        printf("%lld\n",ans);
    }
    return 0;
}