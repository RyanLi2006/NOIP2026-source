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
const int N=500004;
int n, q, a[N], x[N];

void initialize()  { FileIO("brave"); }
bool Main() {
    cin>>n>>q;
    rep(i,1,n) cin>>a[i];
    rep(i,1,n) cin>>x[i];
    repeat(q) {
        long b=0;  int y=0;  long r=0;
        cin>>b>>y>>r;
        int l=lower_bound(x+1, x+(n+1), y)-x, h=l-1; // current beated range: [@l, @h] if @l>@h that is empty.
        bool bz=false, tu=false; // @bz: #false = right, #true = left
        while(r>0) {
            if(bz) {
                if(l==1) break; // in the left side, if there is no monsters
                r-=(y-x[l-1]), y=x[l-1]; // to go to the monster
                if(r<0) break;
                if(b>=a[l-1]) tu=false, b+=a[l-1], --l; // beat it!
                else { if(tu) break; // if in another side, there is no monsters can beat
                    bz=false, tu=true; } // failed, turn
            }
            else {
                if(h==n) break; // in the right side, if there is no monsters
                r-=(x[h+1]-y), y=x[h+1]; // to go to the monster
                if(r<0) break;
                if(b>=a[h+1]) tu=false, b+=a[h+1], ++h; // beat it!
                else { if(tu) break; // if in another side, there is no monsters can beat
                    bz=true, tu=true; } // failed, turn
            }
        }
        Putw(b);
    }
    cout<<'\n'; // donÕt forget to output a char '\n'
    
    return 0;
}

int main() { ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);  initialize(); 
    int xyz=1;  cin>>xyzxyzxyz>>xyz;  for(;xyz>0;--xyz) if(Main()) return 0;   return 0; }