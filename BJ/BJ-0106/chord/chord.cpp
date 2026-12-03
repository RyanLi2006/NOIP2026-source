#include<bits/stdc++.h>

using namespace std;

typedef long long ll;

ll read() {
    ll ret=0,f=1;
    char c;
    c=getchar();
    while(c<'0'&&c>'9') {
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9') {
        ret=ret*10+(c-'0');
        c=getchar();
    }
    return ret*f;
}

ll fpow(ll a,ll b,ll mod) {
    ll ret=1;
    while(b) {
        if(b&1) {
            ret=ret*a;
            ret%=mod;
        }
        a*=a;
        a%=mod;
        b>>=1;
    }
    return ret;
}

struct node{
    ll w,cnt;
};

const ll inf=1e18;
const ll maxnv=1e9;
const ll maxp=1e5+5;
bool tag[maxp];
ll prim[maxp];
vector<ll> vec;//
vector<node> v;
ll t,a,b,sub,ans,id,mul;

ll gcd(ll a,ll b) {
    if(!b) return a;
    return gcd(b,a%b);
}

ll lcm(ll a,ll b) {
    return a*b/gcd(a,b);
}

void f(ll x) {
    v.clear();
    for(ll i=1;i<=prim[0]&&x!=1;++i) {
        //枚举质数
        if((x%prim[i])==0) {
            v.push_back({prim[i],0});
        }
        while((x%prim[i])==0) {
            ++v[v.size()-1].cnt;
            x/=prim[i];
        }
    }
    if(x!=1) {
        v.push_back({x,1});
    }
    return;
}

void init() {
    for(ll i=2;i<=1e5;++i) {
        if(!tag[i]) {
            ++prim[0];
            prim[prim[0]]=i;
        }
        for(ll j=2;j*i<=1e5;++j) {
            tag[i*j]=1;
        }
    }
    return;
}

void solve(ll g) {
    //我们要求gcd(sub,t)=g
    if(g>=a) {
        //g本身就是合法的
        ll tmp=lcm(g,g+sub);
        //printf("[log]x=%lld,tmp=%lld\n",x,tmp);
        ans=min(ans,tmp);
        return;
    }
    //否则我们希望通过调整，让他尽可能的不小于a
    ll c=ceil((double)a/g);
    ll tmp=lcm(c*g,c*g+sub);
    //printf("[log]x=%lld,tmp=%lld\n",x,tmp);
    ans=min(ans,tmp);
    return;
}

void dfs(ll cnt) {
    if(cnt==v.size()) {
        solve(mul);
        return;
    }
    //我们枚举这个位置选择几个
    ll tmp=1;
    for(ll i=0;i<=v[cnt].cnt;++i,tmp*=v[cnt].w) {
        mul*=tmp;
        dfs(cnt+1);
        mul/=tmp;
    }
    return;
}

void work() {
    ans=inf;

    a=read();
    b=read();
    if(a>b) {
        swap(a,b);
    }
    if(a==b) {
        printf("%lld\n",a);
        return;
    }
    sub=b-a;
    //我们对sub进行分解
    f(sub);
    //我们枚举分解的质因数个数
    //我们考虑每个不同的值选择的个数
    //我们枚举一下每各使用几个
    mul=1;
    dfs(0);


    printf("%lld\n",ans);
    return;
}

int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    id=read();
    t=read();

    init();

    while(t--) {
        work();
    }


    return 0;
}
