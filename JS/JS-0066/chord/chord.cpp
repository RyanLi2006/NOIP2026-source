#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef __int128 il;
typedef pair<ll,ll> pll;
int T;
ll a,b;
vector<pll> v;

ll gcd(ll a,ll b){
    if(b==0) return a;
    return gcd(b,a%b);
}
inline ll lcm(ll a,ll b){
    return a/gcd(a,b)*b;
}

ll g;
il ans;
void update(){
    if(g==1) return;
    ll x=g-a%g;
    //cerr<<a<<' '<<b<<' '<<g<<' '<<x<<' '<<(a+x)*(b+x)/g<<endl;//
    ans=min(ans,(il)(a+x)*(b+x)/g);
}
void dfs(int x){
    if(x==v.size()){
        update();
        return;
    }
    dfs(x+1);
    for(int k=1;k<=v[x].second;k++){
        g*=v[x].first;
        dfs(x+1);
    }
    for(int k=1;k<=v[x].second;k++) g/=v[x].first;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%*d%d",&T);
    while(T--){
        scanf("%lld%lld",&a,&b);
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        if(a<b) swap(a,b);
        ll d=a-b;
        if(d==1){
            printf("%lld\n",a*b);
            continue;
        }
        v.clear();
        g=1,ans=lcm(a,b);
        for(int i=2;i*i<=d;i++){
            if(d%i==0){
                int cnt=0;
                while(d%i==0){
                    d/=i;
                    cnt++;
                }
                v.push_back({i,cnt});
            }
        }
        if(d>1) v.push_back({d,1});
        dfs(0);
        printf("%lld\n",(ll)ans);
    }
    return 0;
}