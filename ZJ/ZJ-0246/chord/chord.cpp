#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,x,y,k,ans;
int lcm(int x,int y){
    return x/__gcd(x,y)*y;
}
int get(int p){
    int l=(x+p-1)/p*p-x;
    return lcm(x+l,y+l);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&x,&y),ans=1e18;
        if(x==y){printf("%lld\n",x);continue;}
        if(x>y)swap(x,y);
        k=y-x;
        for(int i=1;i*i<=k;i++)
            if(k%i==0)
                ans=min(ans,get(i)),
                ans=min(ans,get(k/i));
        printf("%lld\n",ans);
    }
    return 0;
}