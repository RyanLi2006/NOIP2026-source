#include<bits/stdc++.h>
using namespace std;
typedef long long LL; 
#define rep(xyzI,xyzS,xyzE) for(register int xyzI=(xyzS), xyz=(xyzE); xyzI<=xyz; ++xyzI)
#define repo(xyzI,xyzS,xyzE) for(int xyzI=(xyzS), xyz=(xyzE); xyzI<xyz; ++xyzI)
#define reb(xyzI,xyzS,xyzE) for(int xyzI=(xyzS), xyz=(xyzE); xyzI>=xyz; --xyzI)
#define rebo(xyzI,xyzS,xyzE) for(int xyzI=(xyzS), xyz=(xyzE); xyzI>xyz; --xyzI)
#define repeat(xyzS) for(int xyz=(xyzS); xyz>0; --xyz)

typedef vector<int> VI;  typedef vector<LL> VL; 
typedef pair<int, int> pii; 
#define PB push_back
#define RB pop_back
template<typename xyzT> inline void PB(vector<xyzT>&xyzV, const xyzT&xyzE) { if(xyzV.size()==xyzV.capacity()) xyzV.reserve(xyzV.size()+(xyzV.size()>>1)); 
    xyzV.PB(xyzE); }
const int inf=0x7f7f7f7f, inf2=0x3f3f3f3f;  const long INF=0x7F7F7F7F7f7f7f7fL, INF2=0x3F3F3F3F3f3f3f3fL; 
int xyzxyzxyz; 
#define FileIO(xyzF) freopen(xyzF".in", "r", stdin), freopen(xyzF".out", "w", stdout)
#define Puts(xyzK) cout<<(xyzK)<<'\n'
#define Putw(xyzK) cout<<(xyzK)<<' '

const int N=15, MOD=1000000007;
int n, f, pw[N*N]={1}, ans;  bool vis[117700]; // 7ö6 === 117649
pii Hash(const VI&a) { int p=1, s=0, z=0;  rep(i,1,n) s+=p*a[i], p*=(n+1), z+=a[i];  return pii{s,z}; }
void dfs(const VI&a) {
    auto [h, z]=Hash(a);
    if(vis[h]) return ;
    vis[h]=true, ans+=pw[z], (ans>=MOD)&&(ans-=MOD);
    rep(i,1,n) {
        VI b=a;
        rep(j,i,n) {
            rep(k,i,j) { rep(l,i,j) b[l]=k;  dfs(b); }
        }
    }
}

void initialize() { FileIO("bird"); }
bool Main() {
    cin>>n>>f;  memset(vis, 0, sizeof(vis));  VI a(n+1,0);
    rep(i,1,n) cin>>a[i];
    rep(i,1,n*n) pw[i]=long(pw[i-1])*f%MOD;
    ans=0;
    dfs(a);
    Puts(ans);
    return 0;
}

int main() { ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);  initialize(); 
    int xyz=1;  cin>>xyzxyzxyz>>xyz;  for(;xyz>0;--xyz) if(Main()) return 0;   return 0; }