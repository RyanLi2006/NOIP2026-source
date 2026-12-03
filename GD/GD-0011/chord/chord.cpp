#include<bits/stdc++.h>
#define ll long long
using namespace std;
int gcd(int x,int y){
    return y==0?x:gcd(y,x%y);
}
ll calc(int a,int b,int g){
    int c=(a+g-1)/g*g;
    int x=c-a;
    return 1ll*(a+x)*(b+x)/gcd(a+x,b+x);
}
void solve(){
    int a,b;
    scanf("%d%d",&a,&b);
    if(a==b){
        printf("%d\n",a);
        return;
    }
    if(a>b) swap(a,b);
    int c=b-a;
    ll res=1ll*a*b/gcd(a,b);
    for(int i=1;i*i<=c;i++){
        if(c%i) continue;
        res=min(res,calc(a,b,i));
        res=min(res,calc(a,b,c/i));
    }
    printf("%lld\n",res);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(;t;--t) solve();
}