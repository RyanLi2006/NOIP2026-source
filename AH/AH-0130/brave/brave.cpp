#include <bits/stdc++.h>
using namespace std;
const int N = 500010;
typedef long long ll;

int c, t;
int n, q;
struct Mon {
    ll a, x;
    int l, r;
    bool operator<(const Mon &rhs) const {
        return x<rhs.x;
    }
} mon[N], tmp[N];
ll stt, fin;

ll read() {
    ll x=0;
    bool flg=false;
    char ch=getchar();
    while (ch<'0'||ch>'9') {
        if (ch=='-')
            flg=true;
        ch=getchar();
    }
    while (ch>='0'&&ch<='9') {
        x=x*10+ch-'0';
        ch=getchar();
    }
    return (flg?-x:x);
}

void init() {
    n=read(), q=read();
    for (int i=1; i<=n; ++i)
        mon[i].a=read();
    for (int i=1; i<=n; ++i)
        mon[i].x=read();
    sort(mon+1, mon+1+n);
    for (int i=1; i<=n; ++i) {
        mon[i].l=i-1;
        mon[i].r=i+1;
    }
    stt=0, fin=n+1;
    mon[stt].r=1, mon[fin].l=n;
}

void del(int p) {
    tmp[tmp[p].l].r=tmp[p].r;
    tmp[tmp[p].r].l=tmp[p].l;
}

void solve1() {
    init();
    while (q--) {
        ll b=read(), y=read(), r=read();
        //cout <<"TEST:"<<b<<" "<<y<<" "<<r<<endl;
        for (int i=1; i<=n; ++i)
            tmp[i]=mon[i];
        ll p=upper_bound(tmp+1, tmp+1+n, (Mon) {0, y, 0, 0})-tmp;
        bool dir=true;
        int cnt=0;
        while (r>0) {
            //cout<<"P:"<<p<<endl;
            if (p==fin||p==stt)
                break;
            r-=abs(tmp[p].x-y);
            y=tmp[p].x;
            if (r<0)
                break;
            if (b>=tmp[p].a) {
                b+=tmp[p].a;
                del(p);
                cnt=0;
            } else {
                dir=!dir;
                ++cnt;
            }
            if (cnt==2)
                break;
            p=(dir?tmp[p].r:tmp[p].l);
        }
        if (q)
            printf("%lld ", b);
        else
            printf("%lld", b);
    }
}

ll sum[N], minb[N];
void solve2() {
    init();
    for (int i=1; i<=n; ++i) {
        sum[i]=sum[i-1]+mon[i].a;
        minb[i]=max(minb[i-1], mon[i].a-sum[i-1]);
    }
    while (q--) {
        ll b=read(), y=read(), r=read();
        ll p=upper_bound(minb+1, minb+1+n, b)-minb-1;
        ll t=upper_bound(mon+1, mon+1+n, (Mon) {0, y+r, 0, 0})-mon-1;
        p=min(p, t);
        printf("%lld", b+sum[p]);
        if (q)
            printf(" ");
    }
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    c=read(), t=read();
    while (t--) {
        if (c>=0&&c<=9)
            solve1();
        if (c>=15&&c<=17)
            solve2();
        puts("");
    }

    return 0;
}
