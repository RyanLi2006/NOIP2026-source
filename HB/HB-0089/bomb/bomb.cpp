#include<bits/stdc++.h>
#define int long long
#define rep(i, l, r) for(int i = (l); i <= (r); i++)
#define rev(i, r, l) for(int i = (r); i >= (l); i--)
using namespace std;
const int N = 2e5 + 7;

int c,t;
int n,q;
int a[N],b[N],pos[N];

struct edge{
    int nxt,to;
}e[N * 2];
int cnte,head[N];
void addedge(int x, int y){
    e[++cnte] = {head[x], y};
    head[x] = cnte;
}

void solve(int w,int r){
    sort(a + 1, a + n + 1);
    if(w + r + 1 >= n) cout << 0 << " ";
    else cout << a[n - w - r - 1] << " ";
}
signed main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        rep(i, 1, n) cin >> a[i] >> b[i];
        rep(i, 1, n - 1){
            int x, y; cin >> x >> y;
            addedge(x, y); addedge(y, x);
        }
        rep(i, 1, q){
            int w, r; cin >> w >> r;
            solve(w, r);
        }
        cout << "\n";
    }
    return 0;
}