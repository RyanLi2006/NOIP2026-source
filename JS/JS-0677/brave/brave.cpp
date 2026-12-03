#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 500005;
int n,q,a[N],p[N],sum[N];
struct segment_tree{
    struct node{
        int l,r,mx,sum;
        bool tg;
        void addtag(){
            tg = 1;
            mx = sum = 0;
        }
    }tr[N << 2];
    void push_up(int p){
        tr[p].mx = max(tr[p << 1].mx,tr[p << 1 | 1].mx);
        tr[p].sum = tr[p << 1].sum + tr[p << 1 | 1].sum;
    }
    void push_down(int p){
        bool &x = tr[p].tg;
        if (x){
            tr[p << 1].addtag();
            tr[p << 1 | 1].addtag();
            x = 0;
        }
    }
    void build(int p,int l,int r){
        tr[p] = {l,r,0,0,0};
        if (l == r){
            tr[p].sum = tr[p].mx = a[l];
            return ;
        }
        int mid = (l + r) >> 1;
        build(p << 1,l,mid);
        build(p << 1 | 1,mid + 1,r);
        push_up(p);
    }
    void update(int p,int l,int r){
        if (l <= tr[p].l && tr[p].r <= r){
            tr[p].addtag();
            return ;
        }
        push_down(p);
        int mid = (tr[p].l + tr[p].r) >> 1;
        if (l <= mid) update(p << 1,l,r);
        if (mid < r) update(p << 1 | 1,l,r);
        push_up(p);
    }
    int query0(int p,int x,int &b){
        if (tr[p].l == tr[p].r){
            if (tr[p].mx <= b){
                b += tr[p].mx;
                return -1;
            } else return tr[p].l;
        }
        if (x <= tr[p].l && tr[p].mx <= b){
            b += tr[p].sum;
            return -1;
        }
        int mid = (tr[p].l + tr[p].r) >> 1;
        if (x > mid){
            int res = query0(p << 1 | 1,x,b);
            if (res < 0) res = query0(p << 1,x,b);
            return res;
        } else return query0(p << 1,x,b);
    }
    int query1(int p,int x,int &b){
        if (tr[p].l == tr[p].r){
            if (tr[p].mx <= b){
                b += tr[p].mx;
                return -1;
            } else return tr[p].l;
        }
        if (x <= tr[p].l && tr[p].mx <= b){
            b += tr[p].sum;
            return -1;
        }
        push_down(p);
        int mid = (tr[p].l + tr[p].r) >> 1;
        if (x <= mid){
            int res = query1(p << 1,x,b);
            if (res < 0) res = query1(p << 1 | 1,x,b);
            return res;
        } else return query1(p << 1 | 1,x,b);
    }
    int query(int p,int l,int r){
        if (l <= tr[p].l && tr[p].r <= r){
            return tr[p].sum;
        }
        int mid = (tr[p].l + tr[p].r) >> 1,res = 0;
        if (l <= mid) res += query(p << 1,l,r);
        if (mid < r) res += query(p << 1 | 1,l,r);
        return res;
    }
}t;
void solve(){
    scanf("%lld%lld",&n,&q);
    for (int i = 1;i <= n;i++) scanf("%lld",a + i),sum[i] = sum[i - 1] + a[i];
    for (int i = 1;i <= n;i++) scanf("%lld",p + i);
    while(q--){
        t.build(1,1,n);
        int b,y,r;
        scanf("%lld%lld%lld",&b,&y,&r);
        int tmpy = y;
        if (y >= p[n]){
            printf("%lld ",b);
            continue;
        }
        y = lower_bound(p + 1,p + n + 1,y) - p;
        r -= p[y] - tmpy;
        int lsty = -1,lstny = -1;
        while(r){
            int tmp = b;
            bool flag = false,shu = false;
            int ny = t.query1(1,y,b);
            if (ny == -1) ny = n,flag = true;
            if (p[ny] - p[y] > r){
                int pos = upper_bound(p + 1,p + n + 1,p[y] + r) - p - 1;
                b = tmp + t.query(1,y,pos),t.update(1,y,pos); break;
            } else r -= p[ny] - p[y];
            y = ny - 1;
            if (y == lsty){
                shu = true;
            }
            lsty = y;
            if (flag) break;
            tmp = b,r -= p[ny] - p[y];
            ny = t.query0(1,y,b);
            if (ny == -1) ny = 1,flag = true;
            if (p[y] - p[ny] > r){
                int pos = lower_bound(p + 1,p + n + 1,p[y] - r) - p;
                b = tmp + t.query(1,pos,y),t.update(1,pos,y); break;
            } else r -= p[y] - p[ny];
            if (flag) break;
            y = ny + 1;
            if (lstny == y && shu){
                break;
            }
            lstny = y;
        }
        printf("%lld ",b);
    }
    printf("\n");
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    scanf("%lld%lld",&c,&t);
    while(t--) solve();
    return 0;
}