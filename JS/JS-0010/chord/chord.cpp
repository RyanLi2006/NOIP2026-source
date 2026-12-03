#include<bits/stdc++.h>
using namespace std;
int cid,Tc;
int a,b;
typedef long long ll;
ll lcm(int x,int y){
    return 1LL*x/__gcd(x,y)*y;
}
ll solve(int x){
    int r=x-a%x;
    if(r==x)r=0;
    return lcm(a+r,b+r);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&cid,&Tc);
    while(Tc--){
        scanf("%d%d",&a,&b);
        if(a>b)swap(a,b);
        ll ans=lcm(a,b);
        int d=b-a;
        for(int i=1;i*i<=d;i++){
            if(d%i==0)ans=min(ans,solve(i)),ans=min(ans,solve(d/i));
        }
        printf("%lld\n",ans);
    }
    return 0;
}