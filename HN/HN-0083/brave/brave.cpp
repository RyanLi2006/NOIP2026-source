#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ls (x << 1)
#define rs (x << 1 | 1)
int n,q,a[500010],xx[500010],ans[500010];
int sm[500010];
struct qs{
    int b,r,i,yy;
    qs(int _b = 0,int _r = 0,int _i = 0,int _yy = 0){
        b = _b,r = _r,i = _i,yy = _yy;
    }
};
vector<qs> vc[500010];
int va[2000010],ta[2000010],vb[2000010],tb[2000010];
void bd(int x,int l,int r){
    ta[x] = tb[x] = 0;
    if(l == r){
        vb[x] = 0;
        va[x] = a[l] - sm[l - 1];
        return ;
    }
    int mid = (l + r) >> 1;
    bd(ls,l,mid);
    bd(rs,mid + 1,r);
    va[x] = max(va[ls],va[rs]);
    vb[x] = 0;
    return ;
}
inline void pd(int x){
    va[ls] += ta[x];
    va[rs] += ta[x];
    ta[ls] += ta[x];
    ta[rs] += ta[x];
    ta[x] = 0;
    return ;
}
int cx(int x,int l,int r,int ly,int ry,int vx){
    if(ly <= l && r <= ry){
        if(va[x] <= vx)return -1;
        if(l == r)return l;
        pd(x);
        int mid = (l + r) >> 1;
        if(va[ls] > vx)return cx(ls,l,mid,ly,ry,vx);
        return cx(rs,mid + 1,r,ly,ry,vx);
    }
    pd(x);
    int mid = (l + r) >> 1;
    if(ly <= mid){
        int ans = cx(ls,l,mid,ly,ry,vx);
        if(ans != -1)return ans;
    }
    if(mid < ry){
        int ans = cx(rs,mid + 1,r,ly,ry,vx);
        if(ans != -1)return ans;
    }
    return -1;
}
void xg(int x,int l,int r,int ly,int ry,int vx){
    if(ly <= l && r <= ry){
        va[x] += vx;
        ta[x] += vx;
        return ;
    }
    pd(x);
    int mid = (l + r) >> 1;
    if(ly <= mid)xg(ls,l,mid,ly,ry,vx);
    if(mid < ry)xg(rs,mid + 1,r,ly,ry,vx);
    va[x] = max(va[ls],va[rs]);
    return;
}
inline void pda(int x){
    vb[ls] += tb[x];
    vb[rs] += tb[x];
    tb[ls] += tb[x];
    tb[rs] += tb[x];
    tb[x] = 0;
    return ;
}
int cxa(int x,int l,int r,int ly,int ry,int vx){
    if(ly <= l && r <= ry){
        if(vb[x] <= vx)return -1;
        if(l == r)return l;
        pda(x);
        int mid = (l + r) >> 1;
        if(vb[rs] > vx)return cxa(rs,mid + 1,r,ly,ry,vx);
        return cxa(ls,l,mid,ly,ry,vx);
    }
    pda(x);
    int mid = (l + r) >> 1;
    if(mid < ry){
        int ans = cxa(rs,mid + 1,r,ly,ry,vx);
        if(ans != -1)return ans;
    }
    if(ly <= mid){
        int ans = cxa(ls,l,mid,ly,ry,vx);
        if(ans != -1)return ans;
    }
    return -1;
}
void xga(int x,int l,int r,int ly,int ry,int vx){
    if(ly <= l && r <= ry){
        vb[x] += vx;
        tb[x] += vx;
        return ;
    }
    pda(x);
    int mid = (l + r) >> 1;
    if(ly <= mid)xga(ls,l,mid,ly,ry,vx);
    if(mid < ry)xga(rs,mid + 1,r,ly,ry,vx);
    vb[x] = max(vb[ls],vb[rs]);
    return;
}
inline int cala(int sy,int nw,int wz){
    if(sy + wz > xx[n])return sm[n] - sm[nw - 1];
    if(sy + wz < xx[nw])return 0;
    int px = upper_bound(xx + nw + 1,xx + n + 1,sy + wz) - xx - 1;
    return sm[px] - sm[nw - 1];
}
inline int calb(int sy,int nw,int wz){
    if(wz - sy < xx[1])return sm[nw];
    if(wz - sy > xx[nw])return 0;
    int px = lower_bound(xx + 1,xx + 1 + nw,wz - sy) - xx;
    return sm[nw] - sm[px - 1];
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i = 0;i < n;++i)
            vc[i].clear();
        for(int i = 1;i <= n;++i){
            cin>>a[i];
            sm[i] = sm[i - 1] + a[i];
        }
        for(int i = 1;i <= n;++i)
            cin>>xx[i];
        for(int i = 1;i <= q;++i){
            int b,y,r;
            cin>>b>>y>>r;
            if(y > xx[n])ans[i] = b;
            else {
                int w = upper_bound(xx + 1,xx + 1 + n,y) - xx - 1;
                vc[w].push_back(qs(b,r,i,y));
            }
        }
        bd(1,1,n);
        for(int i = 0;i < n;++i){
            for(qs y : vc[i]){
                int ll = i + 1,rr = i,nw = y.yy;
                int zj = 0,yj = 0;
                while(true){
                    int nx = cx(1,1,n,ll,n,y.b + yj);
                    if(nx == -1){ans[y.i] = cala(y.r,ll,nw) + y.b + zj + yj;break;}
                    if(xx[nx] - nw > y.r){ans[y.i] = cala(y.r,ll,nw) + y.b + zj + yj;break;}
                    y.r -= xx[nx] - nw;
                    nw = xx[nx];
                    zj += sm[nx - 1] - sm[ll - 1];
                    bool ea = (ll == nx);
                    ll = nx;
                    if(!rr){ans[y.i] = y.b + zj + yj;break;}
                    nx = cxa(1,1,n,1,rr,y.b + zj);
                    if(nx == -1){ans[y.i] = calb(y.r,rr,nw) + y.b + zj + yj;break;}
                    if(nw - xx[nx] > y.r){ans[y.i] = calb(y.r,rr,nw) + y.b + zj + yj;break;}
                    y.r -= nw - xx[nx];
                    nw = xx[nx];
                    yj += sm[rr] - sm[nx];
                    if(ea && (rr == nx)){ans[y.i] = y.b + zj + yj;break;}
                    rr = nx; 
                }
            }
            if(i == n - 1)continue;
            xg(1,1,n,i + 2,n,a[i + 1]);
            xg(1,1,n,i + 1,i + 1,-a[i + 1]);
            if(i)xga(1,1,n,1,i,-a[i + 1]);
            xga(1,1,n,i + 1,i + 1,a[i + 1]);
        }
        for(int i = 1;i <= q;++i)
            cout<<ans[i]<<' ';
        cout<<'\n';
    }
    return 0;
}