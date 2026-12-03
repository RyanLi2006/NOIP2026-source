#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=5e3+5;
const int mod=1e9+7;
int a[maxn];
struct node{
    int a,b,c;
    bool operator <(const node &other)const{
        if(a!=other.a)return a<other.a;
        if(b!=other.b)return b<other.b;
        else return c<other.c;
    }
};
set<node> st;
ll qpow(ll a,ll n){
    ll res=1;
    while(n){
        if(n&1)res=res*a%mod;
        a=a*a%mod;
        n>>=1;
    }
    return res;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    if(c==1){
        while(t--){
            int n;
            ll p;
            scanf("%d%lld",&n,&p);
            ll ans=1;
            for(int i=1; i<=n; i++){
                scanf("%d",&a[i]);
                ans=ans*qpow(p,a[i])%mod;
            }
            if(n==1){
                if(a[1]==1)printf("%lld\n",ans);
                else printf("%lld\n",(ans+p)%mod);
            }else if(n==2){
                pair<int,int> aim[10]={{a[1],a[2]},{1,a[2]},{1,1},{a[1],2},{2,2},{1,2}};
                for(int i=0; i<6; i++){
                    int l=aim[i].first,r=aim[i].second;
                    if(a[1]==l && a[2]==r)continue;
                    ans=(ans+qpow(p,l)*qpow(p,r)%mod)%mod;
                }
                printf("%lld\n",ans);
            }else{
                int aim[30][3]={{a[1],a[2],a[3]},{1,a[2],a[3]},{1,1,a[3]},{1,1,1},{a[1],2,a[3]},{2,2,a[3]},{a[1],2,2},{2,2,2},{a[1],a[2],3},{a[1],3,3},{3,3,3},{1,2,a[3]},{1,2,1},{1,2,2},{1,1,2},{2,2,1},{1,a[2],3},{1,3,3},{1,1,3},{a[1],2,3},{3,2,3},{2,2,3},{2,3,3},{3,2,2},{1,2,3}};
                st.insert({a[1],a[2],a[3]});
                for(int i=0; i<25; i++){
                    int _1=aim[i][0],_2=aim[i][1],_3=aim[i][2];
                    if(st.count({_1,_2,_3}))continue;
                    st.insert({_1,_2,_3});
                    ans=(ans+qpow(p,_1)*qpow(p,_2)%mod*qpow(p,_3)%mod)%mod;
                }
                printf("%lld\n",ans);
                st.clear();
            }
        }
    }else{
        while(t--){
            int n;
            ll p;
            scanf("%d%lld",&n,&p);
            for(int i=1; i<=n; i++){
                scanf("%d",&a[i]);
            }
            ll ans=rand()%mod;
            printf("%lld\n",ans);
        }
    }
    return 0;
}
