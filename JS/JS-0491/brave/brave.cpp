#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 5;
int read(){
    int f=1,x=0;
    char c = getchar();
    while(!isdigit(c)){
        f = (c == '-') ? -1 : 1;
        c = getchar();
    }
    while(isdigit(c))
        x = (x << 3) + (x << 1) + (c ^ 48),c = getchar();
    return f * x;
}
int n,q;
int a[N],x[N],dis[N];
bool vis[N];
struct Segment1{
    int maxn[N<<2],sum[N<<2];
    bool upd[N<<2];
    void pushup(int i){
        sum[i] = sum[i<<1] + sum[i<<1|1];
        maxn[i] = max(maxn[i<<1],maxn[i<<1|1]);
    }
    void pushdown(int i){
        if(!upd[i]) return;
        sum[i<<1] = sum[i<<1|1] = maxn[i<<1] = maxn[i<<1|1] = 0;
        upd[i<<1] = upd[i<<1|1] = 1;
        upd[i] = 0;
    }
    int query_sum(int ql,int qr,int l,int r,int i){
        if(ql > qr) return 0;
        if(ql <= l && r <= qr) return sum[i];
        int mid = l + r >> 1;
        pushdown(i);
        int res = 0;
        if(mid >= ql)
            res += query_sum(ql,qr,l,mid,i<<1);
        if(mid < qr)
            res += query_sum(ql,qr,mid+1,r,i<<1|1);
        return res;
    }
    void build1(int l,int r,int p){
        upd[p] = 0;
        if(l == r){
            sum[p] = a[l];
            return;
        }
        int mid = l + r >> 1;
        build1(l,mid,p<<1);
        build1(mid+1,r,p<<1|1);
        pushup(p);
    }
    void build2(int l,int r,int p){
        if(l == r){
            maxn[p] = a[l] - query_sum(1,l-1,1,n,1);
            return;
        }
        int mid = l + r >> 1;
        build2(l,mid,p<<1);
        build2(mid+1,r,p<<1|1);
        pushup(p);
    }
    void build(int l,int r,int p){
        build1(l,r,p);
        build2(l,r,p);
    }
    void update(int ql,int qr,int l,int r,int i){
        if(ql <= l && r <= qr){
            sum[i] = 0;
            maxn[i] = 0;
            upd[i] = 1;
            return; 
        }
        int mid = l + r >> 1;
        pushdown(i);
        if(mid >= ql)
            update(ql,qr,l,mid,i<<1);
        if(mid < qr)
            update(ql,qr,mid+1,r,i<<1|1);
        pushup(i);
    }
    int query(int ql,int qr,int v,int l,int r,int i){
        if(l == r) return l;
        int mid = l + r >> 1,res = n+1;
        pushdown(i);
        if(maxn[i<<1] > v && mid >= ql){
            res = query(ql,qr,v,l,mid,i<<1);
        }else if(maxn[i<<1|1] > v && mid < qr)
            res = query(ql,qr,v,mid+1,r,i<<1|1);
        return res;
    }
}T1;
struct Segment2{
    int maxn[N<<2],sum[N<<2];
    bool upd[N<<2];
    void pushup(int i){
        sum[i] = sum[i<<1] + sum[i<<1|1];
        maxn[i] = max(maxn[i<<1],maxn[i<<1|1]);
    }
    void pushdown(int i){
        if(!upd[i]) return;
        sum[i<<1] = sum[i<<1|1] = maxn[i<<1] = maxn[i<<1|1] = 0;
        upd[i<<1] = upd[i<<1|1] = 1;
        upd[i] = 0;
    }
    int query_sum(int ql,int qr,int l,int r,int i){
        if(ql > qr) return 0;
        if(ql <= l && r <= qr) return sum[i];
        int mid = l + r >> 1;
        pushdown(i);
        int res = 0;
        if(mid >= ql)
            res += query_sum(ql,qr,l,mid,i<<1);
        if(mid < qr)
            res += query_sum(ql,qr,mid+1,r,i<<1|1);
        return res;
    }
    void build1(int l,int r,int p){
        upd[p] = 0;
        if(l == r){
            sum[p] = a[l];
            return;
        }
        int mid = l + r >> 1;
        build1(l,mid,p<<1);
        build1(mid+1,r,p<<1|1);
        pushup(p);
    }
    void build2(int l,int r,int p){
        if(l == r){
            maxn[p] = a[l] - query_sum(l+1,n,1,n,1);
            return;
        }
        int mid = l + r >> 1;
        build2(l,mid,p<<1);
        build2(mid+1,r,p<<1|1);
        pushup(p);
    }
    void build(int l,int r,int p){
        build1(l,r,p);
        build2(l,r,p);
    }
    void update(int ql,int qr,int l,int r,int i){
        if(ql <= l && r <= qr){
            sum[i] = 0;
            maxn[i] = 0;
            upd[i] = 1;
            return; 
        }
        int mid = l + r >> 1;
        pushdown(i);
        if(mid >= ql)
            update(ql,qr,l,mid,i<<1);
        if(mid < qr)
            update(ql,qr,mid+1,r,i<<1|1);
        pushup(i);
    }
    int query(int ql,int qr,int v,int l,int r,int i){
        if(l == r) return l;
        int mid = l + r >> 1,res = 0;
        pushdown(i);
        if(maxn[i<<1|1] > v && mid < qr)
            res = query(ql,qr,v,mid+1,r,i<<1|1);
        else if(maxn[i<<1] > v && mid >= ql){
            res = query(ql,qr,v,l,mid,i<<1);
        }
        return res;
    }
}T2;
struct node{
    int b,y,r;
}qry[N];
int ans[N];
int solve1(int pos,int i){
    int sum = T1.query_sum(1,pos-1,1,n,1);
    int r = T1.query(pos,n,ans[i] - sum,1,n,1);
    if(r == n + 1){
        // cout<<qry[i].r<<'\n';
        int d = 0,lst = pos;
        for(int j=pos;j<n;j++){
            if(d + dis[j] > qry[i].r)
                break;
            else d += dis[j],lst = j+1;
        }
        // cout<<"lst : "<<lst<<'\n';
        if(lst == n)
            ans[i] += T1.query_sum(pos,n,1,n,1);
        else
            ans[i] += T1.query_sum(pos,lst,1,n,1);
        qry[i].r = 0;
        return r;
    }else{
        if(r == pos){
            qry[i].r -= abs(qry[i].y - x[pos]);
            return pos;
        }else{
            int d = 0,lst = pos;
            for(int j=pos;j<r;j++){
                if(d + dis[j] > qry[i].r)
                    break;
                else d += dis[j],lst = j+1;
            }
            // cerr<<"lst : "<<lst<<'\n';
            if(lst == r)
                ans[i] += T1.query_sum(pos,r-1,1,n,1),qry[i].r -= 2 * d;
            else{
                ans[i] += T1.query_sum(pos,lst,1,n,1); 
                qry[i].r = 0;
                return r;
            }
            T1.update(pos,lst-1,1,n,1);
            T2.update(pos,lst-1,1,n,1);
            return pos;
        }
    }
}
int solve2(int pos,int i){
    int sum = T2.query_sum(pos+1,n,1,n,1);
    int l = T2.query(1,pos,ans[i] - sum,1,n,1);
    cout<<l<<'\n';
    if(l == 0){
        int d = 0,lst = pos-1;
        for(int j=pos-1;j>=1;j--){
            if(d + dis[j] > qry[i].r)
                break;
            else d += dis[j],lst = j;
        }
        // cout<<"lst : "<<lst<<'\n';
        if(lst == 1)
            ans[i] += T2.query_sum(1,pos,1,n,1);
        else
            ans[i] += T2.query_sum(lst,pos,1,n,1); 
        qry[i].r = 0;
        return l;
    }else{
        if(l == pos){
            qry[i].r -= qry[i].y - x[pos];
            return pos;
        }else{
            int d = 0,lst = pos;
            for(int j=pos-1;j>=l;j--){
                if(d + dis[j] > qry[i].r)
                    break;
                else d += dis[j],lst = j;
            }
            // cerr<<"lst : "<<lst<<'\n';
            if(lst == l)
                ans[i] += T2.query_sum(l+1,pos,1,n,1),qry[i].r -= 2 * d;
            else{
                ans[i] += T2.query_sum(lst,pos,1,n,1); 
                qry[i].r = 0;
            }
            T1.update(l+1,pos,1,n,1);
            T2.update(l+1,pos,1,n,1);
            return pos;
        }
    }
}
void solve(int i){
    // cout<<'\n';
    int pos = lower_bound(x+1,x+n+1,qry[i].y) - x;
    int dir = 1;
    qry[i].r -= x[pos] - qry[i].y;
    // cout<<"pos : "<<pos<<'\n';
    while(qry[i].r > 0){
        // cout<<"direction : "<<dir<<'\n';
        if(dir)
            pos = lower_bound(x+1,x+n+1,qry[i].y) - x;
        else
            pos = lower_bound(x+1,x+n+1,qry[i].y) - x - 1;
        if(pos == n + 1 || pos == 0) return;
        if(dir)
            pos = solve1(pos,i);
        else 
            pos = solve2(pos,i);
        vis[pos] = true;
        if(pos == n + 1 || pos == 0 || vis[pos]) return;
        dir ^= 1;
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cout.tie(0);
    int c = read(),t = read();
    while(t--){
        bool flagA = true;
        n = read(),q = read();
        for(int i=1;i<=n;i++)
            a[i] = read(),vis[i] = false;
        for(int i=1;i<=n;i++)
            x[i] = read();
        for(int i=1;i<n;i++)
            dis[i] = x[i+1] - x[i];
        for(int i=1;i<=q;i++){
            qry[i].b = read(),qry[i].y = read(),qry[i].r = read();
            if(qry[i].r > 1000) flagA = false;
            ans[i] = qry[i].b;
        }
        for(int i=1;i<=q;i++){
            T1.build(1,n,1);
            T2.build(1,n,1);
            solve(i);
        }
        for(int i=1;i<=q;i++)
            cout<<ans[i]<<" \n"[i == q];
    }
    return 0;
}