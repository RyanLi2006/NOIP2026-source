#include<bits/stdc++.h>
#define up(i,l,r) for(int i=(l);i<=(r);++i)
#define down(i,l,r) for(int i=(l);i>=(r);--i)
#define pi pair<int,int>
#define p1 first
#define p2 second
#define m_p make_pair
#define pb push_back
#define eb emplace_back
using namespace std;
typedef long long ll;
int a,b;
void slv(){
    scanf("%d%d",&a,&b);
    if(a==b)return printf("%d\n",a),void();
    int g=abs(a-b);ll res=1e18;
    auto sol=[&](int v){
        int na=(a+v-1)/v*v;
        int nb=(b+v-1)/v*v;
        res=min(res,na*1ll*nb/v);
    };
    for(int i=1;i*i<=g;++i)if(!(g%i))sol(i),sol(g/i);
    printf("%lld\n",res);
}
int main(){
    freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
    int t;for(scanf("%*d%d",&t);t--;slv());
    return 0;
}