#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int inf = 0x3f3f3f3f;
int C,T,n,Q,a[200005],b[200005],ttan[200005],isf[200005],h[200005],u,vv,ww,rr,mx[2005][2005];
vector<int> v[200005],tv;
int ccc;
inline int dfs3(int x,int y){
    ccc++;
    int mx = 0,mx2 = 0,an = 0;
    ttan[x] = 0;
    for(int i:v[x]){
        if(y == i || isf[i]) continue;
        an = max(an,dfs3(i,x));
        if(ttan[i] > mx) mx2 = mx,mx = ttan[i];
        else mx2 = max(mx2,ttan[i]);
    }
    ttan[x] = min((ll)a[x] + mx + mx2,(ll)b[x]);
    an = max(an,ttan[x]);
    return an;
}
inline void dfs2(int x,int y,int &z){
    z = min(z,dfs3(x,0));
    for(int i:v[x]){
        if(y == i) continue;
        dfs2(i,x,z);
    }
}
inline void dfs(int x,int y){
    isf[y] = 1;
    dfs2(x,y,mx[x][y]);
    isf[y] = 0;
    isf[x] = 1;
    dfs2(y,x,mx[y][x]);
    isf[x] = 0;
    for(int i:v[x]){
        if(y == i) continue;
        dfs(i,x);
    }
}
inline void init(int x,int y,int z){
    h[x] = 0;
    if(y && mx[x][y] <= z){
        h[x] = -1;
        return;
    }
    for(int i:v[x]){
        if(y == i) continue;
        init(i,x,z);
        h[x] = max(h[x],h[i] + 1);
    }
    int flg = 0;
    for(int i:v[x]){
        if(y == i) continue;
        if(h[i] + 1 == h[x] && !flg){
            flg = 1;
            continue;
        }
        tv.push_back(h[i] + 1);
    }
}
inline bool check(int x){
    for(int i = 1;i <= n;i++){
        for(int j = 1;j <= n;j++) h[j] = 0;
        while(tv.size()) tv.pop_back();
        init(i,0,x);
        sort(tv.begin(),tv.end());
        int tw = ww - h[i],tr = max(0,(int)tv.size() - rr);
        for(int j:tv) tw -= j;
        for(int j = 0;j < tr;j++) tw -= tv[j];
        if(tw >= 0) return 1;
    }
    return 0;
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin >> C >> T;
    while(T--){
        cin >> n >> Q;
        for(int i = 1;i <= n;i++) cin >> a[i] >> b[i];
        for(int i = 1;i < n;i++){
            cin >> u >> vv;
            v[u].push_back(vv);
            v[vv].push_back(u);
        }
        for(int i = 1;i <= n;i++) for(int j = 1;j <= n;j++) mx[i][j] = inf;
        dfs(1,0);
        //for(int i = 1;i <= n;i++) for(int j = 1;j <= n;j++)
            //if(mx[i][j] < inf) cerr << i << '*' <<j << '*' << mx[i][j] << ' ';
        while(Q--){
            cin >> ww >> rr;
            int l = 0,r = 1e9,mid;
            while(l < r){
                mid = (l + r) >> 1;
                if(check(mid)) r = mid;
                else l = mid + 1;
            }
            cout << r << ' ';
        }
        cout << '\n';
        for(int i = 1;i <= n;i++) while(v[i].size()) v[i].pop_back();
    }
    return 0;
}
