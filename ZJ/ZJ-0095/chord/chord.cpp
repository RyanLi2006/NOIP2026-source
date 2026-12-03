#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll T,tid;
const ll N=1e6+5;
ll p[N],is[N],idx;
struct yinzi{
    ll x,t;
};
vector<yinzi> d;
ll ans=0;
ll  a,b;

void ck(ll rc){
    ll t1=(rc-a%rc)%rc,t2=(rc-b%rc)%rc;
    if(t1<t2) swap(t1,t2);
    ll de=t1-t2;
    if(de%rc==0){
        ll x=t1;
        ans=min(ans,(a+x)*(b+x)/rc);
    }
}

void dfs(ll u,ll rc){
    if(u>=d.size()){
        ck(rc);
//        printf("%lld %lld %lld\n",na*rc,nb*rc,rc);
        return;
    }
    ll x=d[u].x,t=d[u].t;
    ll nxt=rc;
    for(ll i=0;i<=t;i++){
        nxt*=x;
        dfs(u+1,nxt);
    }

}
void work(){

    scanf("%lld%lld",&a,&b);
    if(a==b){
        printf("%lld\n",a);
        return;
    }
    ans=a*b;
    if(a<b) swap(a,b);
    ll del=a-b;
    ll tmp=del;
    d.clear();
    for(ll i=2;i*i<=tmp;i++){
        ll cnt=0;
        while(tmp%i==0){
            cnt++;
            tmp/=i;
        }
        if(cnt) d.push_back({i,cnt});
    }
    if(tmp>1){
        d.push_back({tmp,1});
    }
    dfs(0,1);
    printf("%lld\n",ans);
//    for(auto v:d){
//        printf("%lld %lld\n",v.x,v.t);
//    }printf("\n\n");

}
int main(){
//    for(int i=2;i<N;i++){
//        is[i]=1;
//    }
//    for(int i=2;i<N;i++){
//        if(is[i]){
//            p[++idx]=i;
//        }
//        for(int j=1;j<=idx && (i*p[j])<N;j++){
//            is[i*p[j] ]=0;
//        }
//    }
//    ll res=1;
//    for(int i=1;i<=13;i++){
//        res*=p[i];
//        printf("%d %lld %lld\n",i,res,p[i]);
//    }
//    system("diff -w chord.out chord6.ans");
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    scanf("%lld%lld",&tid,&T);
    for(;T;T--) work();


    return 0;
}
// 999990000 1000000000
//48 min
