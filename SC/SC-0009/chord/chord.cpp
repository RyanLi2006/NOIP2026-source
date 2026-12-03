#include<bits/stdc++.h>
using namespace std;
#define db(x...) fprintf(stderr,x)
using ll=unsigned long long;
ll a,b;
ll calc(ll a,ll b,ll d){
    a=((a+d-1)/d)*d;
    b=((b+d-1)/d)*d;
    return a*b/__gcd(a,b);
}
void slv(){
    cin>>a>>b;
    // db("%lld %lld\n",a,b);
    if(a==b){
        printf("%lld\n",a);
        return ;
    }
    ll g=(a<b?b-a:a-b),ans=a*b/__gcd(a,b);
    for(ll d=1;d*d<=g;++d) if(g%d==0){
        ans=min(ans,calc(a,b,d));
        ans=min(ans,calc(a,b,g/d));
    }
    printf("%lld\n",ans);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    int tid,T;
    cin>>tid>>T;
    while(T--) slv();
    fclose(stdin);
    fclose(stdout);
    return 0;
}