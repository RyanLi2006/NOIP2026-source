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
const ll maxn=5e5+5;

struct node{
    ll p,w;

    bool operator<(const node&other)const{
        return p<other.p;
    }

    node() {
        p=w=0;
    }

    node(ll a,ll b) {
        p=a;
        w=b;
        return;
    }
};

set<node> s;
ll pos[maxn],w[maxn];
ll c,t,n,q;

void solve() {
    s.clear();
    ll b,p,r;
    b=read();
    p=read();
    r=read();
    for(ll i=1;i<=n;++i) {
        s.insert({pos[i],w[i]});
    }

    //然后我们开始模拟
    ll ans=b,sta=1,now=p;
    ll lst=-1;
    while(r) {
        if(sta==1) {
            //此时面朝正方向
            set<node>::iterator tmp=s.upper_bound(node(now,0));
            if(tmp==s.end()) {
                break;
            }
            if((tmp->p)-now>r) {
                break;
            }
            if((tmp->w)<=ans) {
                //这个怪物被打败
                ans+=(tmp->w);
                r-=(tmp->p)-now;
                now=(tmp->p);
                s.erase(tmp);
            }else{
                //攻击失败
                if(lst==ans) {
                    //两次碰壁
                    break;
                }
                lst=ans;
                r-=(tmp->p)-now;
                now=(tmp->p);
                sta=-1;
            }
        }else{
            set<node>::iterator tmp=s.lower_bound(node(now,0));
            if(tmp==s.begin()) {
                break;
            }
            --tmp;
            if(now-(tmp->p)>r) {
                break;
            }
            if((tmp->w)<=ans) {
                //这个怪物被打败
                ans+=(tmp->w);
                r-=now-(tmp->p);
                now=(tmp->p);
                s.erase(tmp);
            }else{
                //攻击失败
                if(lst==ans) {
                    //两次碰壁
                    break;
                }
                //攻击失败
                r-=now-(tmp->p);
                now=(tmp->p);
                sta=1;
                lst=ans;
            }
        }
    }
    printf("%lld ",ans);
    return;
}

void work() {
    n=read();
    q=read();

    fill(w+1,w+1+q,0);
    for(ll i=1;i<=n;++i) {
        w[i]=read();
    }

    fill(pos+1,pos+1+q,0);
    for(ll i=1;i<=n;++i) {
        pos[i]=read();
    }

    while(q--) {
        solve();
    }

    return;
}

int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    c=read();
    t=read();

    while(t--) {
        work();
        puts("");
    }


    return 0;
}
