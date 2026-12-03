#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

struct node {
    ll pos,atk;
    friend bool operator<(const node& a,const node& b) {
        return a.pos<b.pos;
    }
}a[500005];

ll n,q;
ll sum[500005];

bool vis[500005];

int cou[500005];

inline ll get(int l,int r) {
    return sum[r]-sum[l-1];
}

int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    scanf("%d%d",&c,&T);
    while(T--) {
        memset(a,0,sizeof(a));
        memset(sum,0,sizeof(sum));
        memset(vis,0,sizeof(vis));
        scanf("%lld%lld",&n,&q);
        unordered_map<int,int>tb;
        for(int i=1;i<=n;i++) {
            scanf("%lld",&a[i].atk);
            sum[i]=sum[i-1]+a[i].atk;
        }
        for(int i=1;i<=n;i++) {
            scanf("%lld",&a[i].pos);
            tb[a[i].pos]=i;
        }
        while(q--) {
            ll a0,p0,t0;
            scanf("%lld%lld%lld",&a0,&p0,&t0);
            if(t0<=1000) {
                memset(vis,0,sizeof(vis));
                int fx=1;
                for(int i=1;i<=t0;i++) {
                    p0+=fx;
                    if(tb[p0]!=0&&!vis[tb[p0]]) {
                        if(a0>=a[tb[p0]].atk) {
                            vis[tb[p0]]=1;
                            a0+=a[tb[p0]].atk;
                        }
                        else {
                            fx=-fx;
                        }
                    }
                }
                printf("%lld ",a0);
            }
        }
        putchar('\n');
    }
    return 0;
}
