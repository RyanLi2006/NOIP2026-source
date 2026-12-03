#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int yin[100005],cnt;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
        cnt=0;
        int a,b;
        scanf("%d%d",&a,&b);
        if(b>a)swap(a,b);
        int cha=a-b;
        if(cha==0){
            printf("%lld\n",a);
            continue;
        }
        for(int i=1;i*i<=cha;i++)
            if(cha%i==0){
                yin[++cnt]=i;
                if(i*i!=cha)yin[++cnt]=cha/i;
            }
        int x,y;
        ll nmin=1e18;
        for(int i=1;i<=cnt;i++){
            x=(a+yin[i]-1)/yin[i],y=(b+yin[i]-1)/yin[i];
            nmin=min(nmin,(ll)x*y*yin[i]/__gcd(x,y));
        }
        printf("%lld\n",nmin);
    }
    return 0;
}
