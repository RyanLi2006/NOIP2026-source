#include<bits/stdc++.h>

using namespace std;

typedef long long ll;

ll read() {
    ll ret=0,f=1;
    char c;
    c=getchar();
    while(c<'0'||c>'9') {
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

const ll inf=1e18;
const ll rig=6;
const ll base1=131,mod1=998244353;
const ll base2=233,mod2=1e9+7;
const ll maxn=10;

struct node{
    ll l,r,x;//将l到r修改x
};

map<ll,set<ll>> s;
node vec[maxn*maxn*maxn],arr[maxn*maxn*maxn],res[maxn*maxn*maxn];
ll tot1,tot2,tot3;
bool tag[maxn*maxn*maxn];
ll a[maxn],b[maxn];
ll c,t,n,p,ans,deb;

//cnt代表以及完成的个数
void solve(ll cnt) {
    if(cnt==tot2) {
        //已经全部完成
        for(ll i=1;i<=n;++i) {
            b[i]=a[i];
        }
        for(ll j=0;j<tot3;++j) {
            for(ll i=res[j].l;i<=res[j].r;++i) {
                b[i]=res[j].x;
            }
        }
        //我们计算hash
        ll h1=0,h2=0,sum=0;
        for(ll i=1;i<=n;++i) {
            h1=(h1*base1+b[i]+1)%mod1;
            h2=(h2*base2+b[i]+1)%mod2;
            sum+=b[i];
        }
        if(s[h1].count(h2)==0) {
            //s.insert({h1,h2});
            s[h1].insert(h2);
            ans+=fpow(p,sum,mod2);
            ans%=mod2;
        }
        return;
    }
    for(ll i=0;i<tot2;++i) {
        if(tag[i]) {
            continue;
        }
        //res.push_back(arr[i]);
        res[tot3++]=arr[i];
        tag[i]=1;
        solve(cnt+1);
        //res.pop_back();
        --tot3;
        tag[i]=0;
    }
}

void work() {
    s.clear();
    //vec.clear();
    //arr.clear();
    //res.clear();
    tot1=tot2=tot3=0;
    ans=0;
    //我们考虑暴力
    n=read();
    p=read();

    for(ll i=1;i<=n;++i) {
        a[i]=read();
    }

    for(ll i=1;i<=n;++i) {
        for(ll j=i;j<=n;++j) {
            for(ll k=i;k<=j;++k) {
                //vec.push_back({i,j,k});
                vec[tot1++]={i,j,k};
            }
        }
    }

    //然后我们枚举以下怎么搞
    for(ll i=0;i<(1ll<<tot1);++i) {
        //arr.clear();
        tot2=0;
        //我们枚举以下那些使用那些不使用
        for(ll j=0;j<tot1;++j) {
            if((i>>j)&1) {
                //arr.push_back(vec[j]);
                arr[tot2++]=vec[j];
            }
        }
        memset(tag,0,sizeof(tag));
        solve(0);
    }

    printf("%lld\n",ans);

    //printf("%lld\n",deb);
    return;
}

int main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    c=read();
    t=read();

    while(t--) {
        work();
    }
    return 0;
}
