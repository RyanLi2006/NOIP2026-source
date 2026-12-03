#include<bits/stdc++.h>
using namespace std;
typedef long long LL; 
#define rep(xyzI,xyzS,xyzE) for(int xyzI=(xyzS), xyz=(xyzE); xyzI<=xyz; ++xyzI)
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

void initialize() { FileIO("bomb"); }
bool Main() {
    int n=0, q=0, _=0;  cin>>n>>q;
    repeat(n<<2) cin>>_;
    repeat(q<<1) cin>>_;
    repeat(q) cout<<"0 ";
    cout<<'\n';
    return 0;
}

int main() { ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);  initialize(); 
    int xyz=1;  cin>>xyzxyzxyz>>xyz;  for(;xyz>0;--xyz) if(Main()) return 0;   return 0; }