#include<bits/stdc++.h>
using namespace std;
#define int long long
int ff,t,ans,a,b;
void check(int x){
    int k=(a-1LL)%x+1LL;
    a+=(x-k);
    b+=(x-k);
    ans=min(ans,a*b/x);
    a-=(x-k);
    b-=(x-k);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld %lld",&ff,&t);
    while(t--){
        ans=1000000000000000000LL;
        scanf("%lld %lld",&a,&b);
        int dis=a-b;
        if(dis<0)dis=-dis;
        if(dis==0){
            printf("%lld\n",a);
            continue;
        }
        for(int i=1;i*i<=dis;i++){
            if(dis%i==0){
                check(i);
                if(i*i!=dis)check(dis/i);
            }
        }
        printf("%lld\n",ans);
    }
}
