#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,a,b;
long long ans;
void cl(int d,int a,int b){
    ll x=((a-1)/d+1ll)*d,y=b+x-a;
    if((__int128)(ans)*d>(__int128)(x)*y) ans=x/d*y;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&a,&b);
        if(a==b){printf("%d\n",a);continue;}
        int c=abs(a-b);
        ans=1ll*a*b;
        for(int i=1;i*i<=c;++i)
            if(c%i==0) cl(i,a,b),cl(c/i,a,b);
        printf("%lld\n",ans);
    }
    return 0;
}