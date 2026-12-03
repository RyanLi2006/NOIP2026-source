#include <bits/stdc++.h>
using namespace std;
#define int long long
#define F(i, a, b) for (int i = (a); i <= (b); i++)
#define DF(i, a, b) for (int i = (a); i >= (b); i--)
inline void chkmin(int& a, int b) { if (a > b) a = b; }
inline void chkmax(int& a, int b) { if (a < b) a = b; }

const int N=13,mod=1e9+7,INF=1e18;

int h[N],e[N],ne[N],idx,a[N],b[N];
int n, q;
int d[N];
bool st[1<<N][N][N][N];
int cost[1<<N];

void add(int a,int b){
    e[idx]=b,ne[idx]=h[a],h[a]=idx++;
}

void dfs_ok(int state,int cur,int mov,int tran) {
    // cout<<"state = "<<statea<<e?
    if(st[state][cur][mov][tran]) {
        return;
    }
    st[state][cur][mov][tran]=1;
    if(tran<n) {
        F(j,0,n-1)if(state>>j&1) {
            dfs_ok(state, j+1, mov, tran+1);
        }
    }
    if(mov<n) {
        dfs_ok(state, cur, mov+1, tran);
        for(int i=h[cur];~i;i=ne[i]) {
            int to=e[i];
            dfs_ok(state | (1<<(to-1)), to, mov+1, tran);
        }
    }
}

int ttres;
void dfs(int state,int mx,int secmx) {
    if(state==(1<<n)-1) {
        chkmin(ttres,mx);
        return;
    }
    F(i,1,n) if(!(state>>(i-1)&1) && d[i]==1) {
        for(int j=h[i];~j;j=ne[j]) {
            int k=e[j];
            d[k]--;
        }
        int cur=min(a[i]+mx+secmx,b[i]);
        if(cur>mx) dfs(state|(1<<(i-1)), cur, mx);
        else if(cur>secmx) dfs(state|(1<<(i-1)), mx, cur);
        else dfs(state|(1<<(i-1)), mx, secmx);
        for(int j=h[i];~j;j=ne[j]) {
            int k=e[j];
            d[k]++;
        }
    }
}

int work(int state){
    // cout<<"work "<<state<<endl;
    if(cost[state]<INF) return cost[state];
    F(i,1,n) if(state>>(i-1)&1)
        for(int j=h[i];~j;j=ne[j]) {
            int k=e[j];
            d[k]--;
        }
    ttres=INF;
    dfs(state,0,0);
    F(i,1,n) if(state>>(i-1)&1)
        for(int j=h[i];~j;j=ne[j]) {
            int k=e[j];
            d[k]++;
        }
    return ttres;
}

void solve(){
    cin>>n>>q;
    memset(cost,0x3f,sizeof cost);
    F(i,0,(1<<N)-1) F(j,0,N-1) F(k,0,N-1) F(l,0,N-1) 
        st[i][j][k][l] = 0;
    F(i,1,n) h[i]=-1;
    idx=0;
    F(i,1,n) cin >> a[i] >> b[i];
    F(i,1,n-1) {
        int a, b; cin>>a>>b;
        add(a,b),add(b,a);
        d[a]++,d[b]++;
    }
    F(i,1,n) dfs_ok(1<<(i-1), i, 0, 0);
    while(q--) {
        int w,r; cin>>w>>r;
        chkmin(w,n), chkmin(r,n);
        int res=INF;
        F(i,0,(1<<n)-1) {
            bool ok=0;
            F(j,1,n) {
                if(st[i][j][w][r]) {
                    ok=1;
                    break;
                }
            }
            if(ok) chkmin(res, work(i));
        }
        cout<<res<<"\n";
        // cout<<"res = "<<res<<endl;
    }
}

signed main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int c, te;cin>>c>>te;while(te--)solve();
    return 0;
}