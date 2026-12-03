#include<bits/stdc++.h>
#define int long long
#define For(i,l,r) for(int i=l;i<=r;i++)
using namespace std;
int gcd(int x,int y){
    if(y==0) return x;
    return gcd(y,x%y);
}
void solve(){
    int a,b;
    scanf("%lld%lld",&a,&b);
    if(a<b) swap(a,b);
    int ans=a*b/gcd(a,b);
    if(a==b){
        printf("%lld\n",a);
        return;
    }
    int x=a-b;
    // printf("!!%lld\n",x);
    for(int i=1;i*i<=x;i++){
        if(x%i!=0) continue;
        int nw=i;
        int mn;
        if(b%nw==0) mn=b;
        else mn=b+(nw-(b%nw));
        // printf("!!%lld %lld %lld %lld\n",mn,nw);
        ans=min(ans,mn*(a+mn-b)/nw);
        nw=x/i;
        if(b%nw==0) mn=b;
        else mn=b+(nw-(b%nw));
        ans=min(ans,mn*(a+mn-b)/nw);
        // printf("!!%lld %lld\n",mn,nw);
    }
    printf("%lld\n",ans);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    scanf("%lld%lld",&c,&T);
    while(T--) solve();
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/