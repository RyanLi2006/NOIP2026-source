#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f first
#define s second
#define pii pair<int,int>
inline ll operator ^(const pii &x,const pii &y) {return x.f*y.s-x.s*y.f;}
inline ll operator *(const pii &x,const pii &y) {return x.f*y.f+x.s+y.s;}
inline pii operator +(const pii &x,const pii &y) {return {x.f+y.f,x.s+y.s};}
inline pii operator -(const pii &x,const pii &y) {return {x.f-y.f,x.s-y.s};}
#define lowbit(op) (op&-op)

const int maxn=500010;
int c,t;
int n,q;
ll a[maxn],sum[maxn];
int x[maxn];
int nxt[maxn],pre[maxn];
int st[maxn],tmp;

void init() {
    for (int i = 1; i <= n; i++) sum[i]=sum[i-1]+a[i];
    tmp=0;
    for (int i = n; i >= 1; i--) {
        if(!tmp) nxt[i]=n+1;
        else {
            int _l=1,_r=tmp+1;
            while(_l<_r) {
                int mid=_l+_r>>1;
                // cout << mid<< ' ' << st[mid] << '\n';
                if(a[st[mid]]-sum[st[mid]-1]<=a[i]*2-sum[i]) _r=mid;
                else _l=mid+1;
            }
            nxt[i]=((_l-1)?st[_l-1]:n+1);
        }
        while(tmp&&a[st[tmp]]-sum[st[tmp]-1]<=a[i]-sum[i-1]) --tmp;
        st[++tmp]=i;
    }
    // for (int i = 1; i <= n; i++) cout << nxt[i] << ' ';cout << '\n';
    sum[n+1]=0;
    for (int i = n; i >= 1; i--) sum[i]=sum[i+1]+a[i];
    tmp=0;
    for (int i = 1; i <= n; i++) {
        int _l=1,_r=tmp+1;
        while(_l<_r) {
            int mid=_l+_r>>1;
            if(a[st[mid]]-sum[st[mid]+1]<=a[i]*2-sum[i]) _r=mid;
            else _l=mid+1;
        }
        pre[i]=((_l-1)?st[_l-1]:0);
        while(tmp&&a[st[tmp]]-sum[st[tmp]+1]<=a[i]-sum[i+1]) --tmp;
        st[++tmp]=i;
    }
    // for (int i = 1; i <= n; i++) cout << pre[i] << ' ';cout << '\n';
    for (int i = 1; i <= n; i++) sum[i]=sum[i-1]+a[i];
    sum[n+1]=sum[n];
}

ll b,r;
int y;
list<int> L,R;
signed main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin >> c >> t;
    while(t--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n; i++) cin >> x[i];
        init();
        while(q--) {
            cin >> b >> y >> r;
            int op=upper_bound(x+1,x+n+1,y)-x;
            if(op==n+1) {cout << b << ' ';continue;}
            r=r-x[op]+y;
            if(r<0) {cout << b << ' ';continue;}
            L.clear();R.clear();
            for (int i = op; i<=n; i=nxt[i]) R.push_back(i);
            for (int i = op-1; i; i=pre[i]) L.push_back(i);
            assert(!R.empty());
            bool tag=false;
            // cout << pos << ' ' << r << '\n';
            while(r>=0) {
                bool flag=true;
                if(r<x[R.front()]-x[op]) break;
                r-=x[R.front()]-x[op];op=R.front();
                while(b>=a[R.front()]) {
                    flag=false;
                    b+=a[R.front()];R.pop_front();
                    if(R.empty()||r<x[R.front()]-x[op]) {
                        // cout <<  pos << ' ' << r << "R\n";
                        tag=true;
                        int ed=upper_bound(x+1,x+n+1,x[op]+r)-x-1;
                        // cout << ed << ' ' << op << '\n';
                        b+=sum[ed]-sum[op];
                        break;
                    }
                    r-=x[R.front()]-x[op];b+=sum[R.front()-1]-sum[op];op=R.front();
                }
                if(tag) break;
                if(L.empty()||r<x[op]-x[L.front()]) break;
                r-=x[op]-x[L.front()];op=L.front();
                while(b>=a[L.front()]) {
                    flag=false;
                    b+=a[L.front()];L.pop_front();
                    if(L.empty()||r<x[op]-x[L.front()]) {
                        // cout << x[op] << ' ' << r << "L\n";
                        tag=true;
                        int ed=lower_bound(x+1,x+n+1,x[op]-r)-x;
                        // cout<< ed << ' ' << op << 
                        b+=sum[op-1]-sum[ed-1];
                        break;
                    }
                    r-=x[op]-x[L.front()];b+=sum[op-1]-sum[L.front()];op=L.front();
                }
                if(tag) break;
                if(flag) break;
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}