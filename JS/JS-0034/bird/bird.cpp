#include <bits/stdc++.h>

#define int long long
#define fi first
#define se second
#define mpr(x,y) make_pair(x,y)
#define endl "\n"
#define pb(x) push_back(x)
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,r,l) for(int i=(r);i>=(l);i--)
#define pii pair<int,int>
#define vi vector<int>
#define sz(s) ((int)s.size())

using namespace std;

void inline I_CAN_WIN(int C);

signed main(){

    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    
    srand(time(0));

    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    
    int T=1,C=0;

    cin >> C >> T;

    while(T--) I_CAN_WIN(C);

    return 0;
}

const int N=80,Mod=1e9+7,M1=998244353,M2=1e9+9;

set<pii> s;
int n,p,a[N],ans;

void inline add(int& x,int y){
    x+=y;
    if(x>=Mod) x-=Mod;
}
int qpow(int& x,int y){
    if(!y) return 1;
    int k=qpow(x,y/2);
    k=k*k%Mod;
    if(y&1) k=k*x%Mod;
    return k;
}


void dfs(vi v){
    int h1=0,h2=0,sum=0;
    for(int x:v){
        h1=(h1*131+x)%M1;
        h2=(h2*131+x)%M2;
        sum+=x;
    }
    if(s.count(mpr(h1,h2))){
        return;
    }
    s.insert(mpr(h1,h2));
    add(ans,qpow(p,sum));
    vi nv;
    rep(l,0,sz(v)-1){
        rep(r,l,sz(v)-1){
            rep(i,l+1,r+1){
                nv=v;
                rep(j,l,r) nv[j]=i;
                dfs(nv);
            }
        }
    }
}

void inline I_CAN_WIN(int C){
    cin >> n >> p;
    ans=0;
    vi b(0);
    rep(i,1,n) cin >> a[i],b.pb(a[i]);
    dfs(b);
    cout << ans << endl;

}