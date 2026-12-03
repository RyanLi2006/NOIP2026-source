#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N = 6e5+10;
int c,n,q;
int a[N], x[N];
int b[N], y[N], r[N];

struct Segment{
    #define ls (u<<1)
    #define rs (u<<1|1)
    #define mid (l+r>>1)
    int tre[N<<2],tag[N<<2];
    void update(int u) {
        tre[u] = tre[ls] + tre[rs];
    }
    void pushdown(int u, int l, int r) {
        tag[ls] += tag[u];
        tag[rs] += tag[u];
        tre[ls] += tag[u] * (mid+1-l);
        tre[rs] += tag[u] * (r-mid);
        tag[u] = 0;
    }
    void build(int u, int l, int r) {
        if(l==r){
            tre[u] = a[l];
            return;
        }
        build(ls,l,mid);
        build(rs,mid+1,r);
        update(u);
    }
    int query(int u,int l,int r,int L, int R) {
        if(L<=l && r<=R) {
            return tre[u];
        }
        pushdown(u,l,r);
        int res = 0;
        if( L<=mid )res += query(ls,l,mid,L,R);
        if( R>=mid+1 )res += query(rs,mid+1,r,L,R);
        return res;
    }
    void add(int u,int l,int r,int L,int R,int val) {
        if(L<=l && r<=R) {
            tre[u] += val * (r+1-l);
            tag[u] += val;
            return;
        }
        pushdown(u,l,r);
        int res = 0;
        if( L<=mid )add(ls,l,mid,L,R,val);
        if( R>=mid+1 )add(rs,mid+1,r,L,R,val);
        update(u);
    }
}T;

void read(){
    cin >> n >> q;
    for(int i=1;i<=n;i++){
        cin >> a[i];
    }
    for(int i=1;i<=n;i++){
        cin >> x[i];
    }
    for(int i=1;i<=q;i++){
        cin >> b[i] >> y[i] >> r[i];
    }
}

void solve1(){
    map<int,int>mp;
    for(int i=1;i<=q;i++) {
        mp.clear();
        int atk = b[i], tim = r[i], pos = y[i];
        for(int i=1;i<=n;i++){
            mp[ x[i] ] = a[i];
        }
        mp[y[i]] = 0;

        mp[-INT64_MAX] = 0;
        mp[INT64_MAX] = 0;

        auto it1 = mp.find(pos);
        auto it2 = mp.find(pos);
        it1--; it2++;
        bool dir = 1;
        while(1){
            if(atk<(*it2).second&&atk<(*it1).second)break;
            if(dir){
                int atkE = (*it2).second , posE = (*it2).first;
                if(posE == INT64_MAX) break;
                int dist = posE - pos;
                pos += dist;
                tim -= dist;
                if(tim<0) break;

                if(atk<atkE)dir=0;
                else atk += atkE, it2++;

            }else{
                int atkE = (*it1).second , posE = (*it1).first;
                if(posE == -INT64_MAX) break;
                int dist = pos - posE;
                pos -= dist;
                tim -= dist;
                if(tim<0) break;

                if(atk<atkE)dir=1;
                else atk += atkE, it1--;
                
            }
        }
        cout << atk;
        if(i<q)cout << " ";
    }
    cout << "\n";
}

int A[N],B[N];

void solveC(){
    for(int i=0;i<=n;i++){
        A[i] = 0;
        B[i] = 0;
    }
    for(int i=1;i<=n;i++){
        A[i] = A[i-1] + a[i];
        B[i] = a[i] - A[i-1];
    }
    for(int i=1;i<=q;i++){
        int atk = b[i], pos = y[i], tim = r[i];
        int max1 = upper_bound(x+1,x+1+n,pos+tim)-x-1;
        int max2 = upper_bound(B+1,B+1+n,atk)-B-1;
        cout << A[min(max1,max2)]+atk;
        if(i<q)cout << " ";
    }
    cout << "\n";
}

void solve() {
    if(c==1||c==4||c==5){
        solve1();
        return;
    }
    if(c==15||c==16||c==17){
        solveC();
        return;
    }
    solve1();
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int T; cin >> c >> T;
    while(T--){
        read();
        solve();
    }
    return 0;
}