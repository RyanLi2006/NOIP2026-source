#include<bits/stdc++.h>
using namespace std;
#define INF 0x3f3f3f3f3f3f3f3fll
#define ll long long
ll a,b,ans;
void chkmn(ll g){
    if(a%g==0)ans=min(ans,a*b/g);
    else{
        ll x=g-a%g;
        ans=min(ans,(a+x)*(b+x)/g);
    }
}
void MoLing_qwq(){
    scanf("%lld%lld",&a,&b);
    if(a==b){printf("%lld\n",a);return;}
    if(a>b)swap(a,b);
    ll d=b-a;
    ans=INF;
    for(ll g=1;g*g<=d;++g)if(d%g==0)
        chkmn(g),chkmn(d/g);
    printf("%lld\n",ans);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int tid,T;
    scanf("%d%d",&tid,&T);
    while(T--)MoLing_qwq();
    return 0;
}