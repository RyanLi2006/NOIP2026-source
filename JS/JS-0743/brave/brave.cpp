#include <bits/stdc++.h>
using namespace std;
#define int long long
#define F(i, a, b) for (int i = (a); i <= (b); i++)
#define DF(i, a, b) for (int i = (a); i >= (b); i--)
inline void chkmin(int& a, int b) { if (a > b) a = b; }
inline void chkmax(int& a, int b) { if (a < b) a = b; }

const int INF = 2e18, N = 1000010;

int n,q;
int a[N],x[N],pre[N];
int st[N][21];
int lg[N];

#define fastmax(a, b) (a > b ? a : b)

int findL(int pos) {
    int l=1,r=n,res=0;
    while(l<=r){
        int mid=l+r>>1;
        if(x[mid]<=pos)l=mid+1,res=mid;
        else r=mid-1;
    }
    return res;
}

int findR(int pos) {
    int l=1,r=n,res=n+1;
    while(l<=r){
        int mid=l+r>>1;
        if(x[mid]>=pos)r=mid-1,res=mid;
        else l=mid+1;
    }
    return res;
}


int qrymx(int l,int r){
    int L=lg[r-l+1];
    return fastmax(st[l][L],st[(r-(1<<L)+1)][L]);
}

int find_firstbig(int ttl,int aim) {
    if(a[ttl]>aim) return ttl;
    int l=ttl;
    int r=n,res=n+1;
    while(l<=r) {
        int mid=l+r>>1;
        if(qrymx(ttl,mid)>aim) res=mid, r=mid-1;
        else l=mid+1;
    }
    return res;
}

int find_firstbigL(int ttl,int aim) {
    if(a[ttl]>aim) return ttl;
    int l=1, r=ttl, res=0;
    while(l<=r) {
        int mid=l+r>>1;
        if(qrymx(mid,ttl)>aim) res=mid, l=mid+1;
        else r=mid-1;
    }
    return res;
}

int work(int atk,int pos,int tim){
    int L=findL(pos),R=L+1;
    int dir=0,tottim=0,curpos=pos;
    while((L>=1&&a[L]<=atk) || (R<=n&&a[R]<=atk)) {
        dir^=1;
        if(dir==1) {
            while (R<=n&&a[R]<=atk) {
                int p=find_firstbig(R,atk);
                if(tottim+x[p]-curpos >= tim) {
                    int xx=findL(curpos + tim-tottim);
                    if(xx==p && pre[p-1]-pre[R-1]+atk < a[p]) xx--;
                    if(R<=xx)atk+=pre[xx]-pre[R-1];
                    return atk;
                }
                if(R<=p-1) atk+=pre[p-1]-pre[R-1];
                R=p;
                tottim+=x[R]-curpos;
                curpos=x[R];
            }
            if(R>n) return atk;
            tottim+=x[R]-curpos;
            curpos=x[R];
            if(tottim>=tim) break;
        } else {
            while (L>=1&&a[L]<=atk) {
                int p=find_firstbigL(L,atk);
                if(tottim+curpos-x[p] >= tim) {
                    int xx=findR(curpos - (tim-tottim));
                    if(xx==p && pre[L]-pre[p]+atk < a[p]) xx++;
                    if(xx<=L)atk+=pre[L]-pre[xx-1];
                    return atk;
                }
                if(p+1<=L) atk+=pre[L]-pre[p];
                L=p;
                tottim+=curpos-x[L];
                curpos=x[L];
            }
            if(L<1) return atk;
            tottim+=curpos-x[L];
            curpos=x[L];
            if(tottim>=tim) break;
        }
    }
    return atk;
}

void solve() {
    cin>>n>>q;
    F(i,1,n) cin>>a[i], pre[i]=pre[i-1]+a[i];
    F(i,1,n) cin>>x[i];
    x[n+1]=INF; a[n+1]=INF;
    x[0]=-INF; a[0]=INF;
    F(i,1,n) st[i][0]=a[i];
    F(j,1,lg[n]) F(i,1,n-(1<<j)+1)
        st[i][j] = fastmax(st[i][j-1], st[i+(1<<(j-1))][j-1]);
    while(q--) {
        int b,y,r; cin>>b>>y>>r;
        int res =work(b,y,r);
        cout<<res<<" ";
    }
    cout<<"\n";
}

signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    lg[1]=0;F(i,2,N-1)lg[i]=lg[i>>1]+1;
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int c, te;cin>>c>>te;while(te--)solve();
    return 0;
}