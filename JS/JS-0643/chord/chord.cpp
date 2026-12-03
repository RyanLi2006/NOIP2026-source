#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef string str;

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int tc,t;
    scanf("%d%d",&tc,&t);
    while(t--){
        int x,y;
        scanf("%d%d",&x,&y);
        int aa=min(x,y),b=abs(x-y);
        ll mn=1ll*x/__gcd(x,y)*y;
        for(int i=1;1ll*i*i<=b;i++){
            if(b%i) continue;
            for(int g:{i,b/i}){
                ll a=1ll*(aa+g-1)/g*g;
                mn=min(mn,a/g*(a+b));
            }
        }
        printf("%lld\n",mn);
    }
    return 0;
}
