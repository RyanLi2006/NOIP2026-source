#include <bits/stdc++.h>
using namespace std;
#define int long long
int n,a,b,T,C;
inline int gcd(int x,int y){
    if(x<y) swap(x,y);
    if(x%y==0) return y;
    return gcd(y,x%y);
}
// inline void slvB(){
//     int ans=LONG_LONG_MAX;
//     if(a<b) swap(a,b);
//     for(int i=0;i<=(a-b);i++){
//         int aa=a+i,bb=b+i;
//         ans=min(ans,aa*bb/gcd(aa,bb));
//     }cout<<ans<<'\n';
//     return;
// }
inline void slv(){
    cin>>a>>b;
    if(a<b) swap(a,b);
    // if(b==1){
    //     cout<<a<<'\n';
    //     return;
    // }
    // if(C<=15){
    //     slvB();
    //     return;
    // }else if(C<=18){
    //     int ans=0,cnt=a-b;
    //     while(ans<b) ans+=cnt;
    //     a+=(ans-b),b+=(ans-b);
    //     cout<<a*b/gcd(a,b)<<'\n';
    //     return;
    // }
    int ins[1000005];
    int cnt=0;
    for(int i=1;i*i<=(a-b);i++){
        if((a-b)%i==0) ins[++cnt]=i,ins[++cnt]=(a-b)/i;
    }int ans=a*b/gcd(a,b);
    for(int i=1;i<=cnt;i++){
        int num=0;
        if(b%ins[i]==0){
            ans=min(ans,a*b/gcd(a,b));
        }else{
            num=((b-(b%ins[i]))/ins[i]+1)*ins[i];
            ans=min(ans,(a+num-b)*num/gcd((a+num-b),num));
        }
    }cout<<ans<<'\n';
    return ;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    while(T--) slv();
    return 0;
}