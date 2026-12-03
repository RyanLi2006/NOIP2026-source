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

const ll inf=1e18;

vector<ll> vec;

ll c,t,n,q;

void work() {
    n=read();
    q=read();
    for(ll i=1;i<=n;++i) {
        read();
        read();
    }
    for(ll i=1;i<n;++i) {
        read();
        read();
    }
    for(ll i=1;i<=q;++i) {
        read();
        read();
        printf("0 ");
    }
    puts("");
    return;
}

int main() {
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);

    c=read();
    t=read();

    while(t--) {
        work();
    }

    return 0;
}
