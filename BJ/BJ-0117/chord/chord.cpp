#include<bits/stdc++.h>
using namespace std;
int C,T;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d %d",&C,&T);
    while(T--){
        int x,y;
        scanf("%d %d",&x,&y);
        if(x==y){
            printf("%d\n",x);
            continue;
        }
        if(x<y) swap(x,y);
        long long ans=1ll*x*y/__gcd(x,y);
        if(C>=16&&C<=18){
            int d=(x-y)-x%(x-y);
            ans=min(ans,1ll*(x+d)*(y+d)/__gcd(x+d,y+d));
            printf("%lld\n",ans);
        }
        else if(C>=10&&C<=12) printf("%lld\n",ans);
        else{
            for(int i=1;i<=x-y;i++){
                if(x%i!=y%i) continue;
                int d=i-x%i;
                ans=min(ans,1ll*(x+d)*(y+d)/__gcd(x+d,y+d));
            }
            printf("%lld\n",ans);
        }
    }
    return 0;
}
