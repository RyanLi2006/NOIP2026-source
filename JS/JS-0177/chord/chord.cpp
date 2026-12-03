#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
inline int l_cm(int a,int b){
    return (a*b/__gcd(a,b));
}
void solve(){
    scanf("%lld%lld",&a,&b);
    if(a>b) swap(a,b);
    if(a==b){
        printf("%lld\n",a);
        return;
    }
    int d=b-a,r;
    int ans=l_cm(a,b);
    for(int i=1;i*i<=d;i++){
        if(d%i) continue;
        r=a%i;
        if(r!=0)
            ans=min(ans,i*l_cm(a/i+1,b/i+1));
        r=a%(d/i);
        if(r!=0)
            ans=min(ans,(d/i)*l_cm(a/(d/i)+1,b/(d/i)+1));
    }
    printf("%lld\n",ans);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        solve();
    }
    return 0;
}
//8:30-9:07
