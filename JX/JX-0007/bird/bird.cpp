#include<bits/stdc++.h>
using namespace std;
#define debug(...) fprintf(stderr,__VA_ARGS__)
struct FSI{
    template<typename T>
    FSI& operator >> (T&res){
        res=0;T f=1;char ch=getchar();
        while(!isdigit(ch)){if(ch=='-') f=-1;ch=getchar();}
        while(isdigit(ch)){res=(res*10)+(ch-48);ch=getchar();}
        res*=f;
        return *this;
    }
} scan;
typedef long long ll;
template<int mod>
struct modi{
    int val;
    modi(){}
    modi(int _v){val=_v;}
    modi(ll _v){val=(_v%mod+mod)%mod;}
    friend modi operator + (const modi &a,const modi &b){
        modi res(a.val+b.val);
        if(res.val>=mod) res.val-=mod;
        return res;
    }
    friend modi operator - (const modi &a,const modi &b){
        modi res(a.val+mod-b.val);
        if(res.val>=mod) res.val-=mod;
        return res;
    }
    friend modi operator - (const modi &a){
        if(a.val==0) return modi(0);
        else return modi(mod-a.val);
    }
    friend modi operator * (const modi &a,const modi &b){
        return modi(1ll*a.val*b.val);
    }
    void operator += (const modi &a){
        val+=a.val;
        if(val>=mod) val-=mod;
    }
    void operator *= (const modi &a){
        val=1ll*val*a.val%mod;
    }
    friend modi qpow(modi a,int b){
        modi res(1);
        while(b){
            if(b&1) res*=a;
            a*=a,b>>=1;
        }
        return res;
    }
};
const int mod=1e9+7;
using modint=modi<mod>;
const int N=5005;
int a[N],f[N];
typedef pair<int,int> pii;
vector<pii> tmp,vec;
int n;
map<int,int> mp;
void dfs(int i){
    if(i==vec.size()){
        vector<pii> cur=tmp;
        sort(cur.begin(),cur.end());
        // debug("check: ");
        // for(pii &t:cur) debug("[%d, %d] ",t.first,t.second);
        // debug("\n");
        do{
            for(int j=1;j<=n;j++) f[j]=a[j];
            for(auto &t:cur){
                if(t.first<=t.second){
                    for(int j=t.first;j<=t.second;j++) f[j]=t.second;
                } else {
                    for(int j=t.first;j>=t.second;j--) f[j]=t.second;
                }
            }
            int now=0,sum=0;
            for(int j=1;j<=n;j++) now=now*10+f[j],sum+=f[j];
            if(!mp.count(now)){
                // debug("got %d\n",now);
                mp[now]=sum;
            } else {
                // debug("become %d\n",now);
            }
        } while(next_permutation(cur.begin(),cur.end()));
        return;
    }
    dfs(i+1);
    tmp.emplace_back(vec[i]),dfs(i+1),tmp.pop_back();
    if(vec[i].first!=vec[i].second) tmp.emplace_back(vec[i].second,vec[i].first),dfs(i+1),tmp.pop_back();
}
void work(){
    modint p;
    scan>>n>>p.val;
    mp.clear();
    for(int i=1;i<=n;i++) scan>>a[i];
    vec.clear();
    for(int i=1;i<=n;i++){
        for(int j=i;j<=n;j++) vec.emplace_back(i,j);
    }
    dfs(0);
    modint res(0);
    for(auto &it:mp) res+=qpow(p,it.second);
    printf("%d\n",res.val);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    scan>>c>>T;
    while(T--) work();
    return 0;
}
#undef debug
//tired, that's the time toward the final checkmate.