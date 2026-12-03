// Wyh is extremely cute!
// I love Wyh!
#include<bits/stdc++.h>
#define int long long 
using namespace std;

const int inf=3e18;
int c,T,a,b,ans;
inline int gcd(int x,int y){
    if(y==0)return x;
    return gcd(y,x%y);
}
inline int lcm(int x,int y){return x*y/gcd(x,y);}
inline void check(int x){
    int l=a/x,r=b/x;
    if(a%x)++l;
    if(b%x)++r;
    int y=lcm(l,r);
    if(y*x>=inf)return ;
    if(ans==-1)ans=x*y;
    else ans=min(ans,x*y);
}
inline void solve(){
    ans=-1;
    if(a==b){
        printf("%lld\n",a);
        return;
    }
    int s=abs(a-b);
    // printf("s = %lld\n",s);
    for(int i=1;i*i<=s;i++){
        if(s%i==0){
            // printf("i = %lld\n",i);
            check(s/i);
            check(i);
        }
    }
    printf("%lld\n",ans);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    while(T--){
        scanf("%lld%lld",&a,&b);
        solve();
    }
    return 0;
}