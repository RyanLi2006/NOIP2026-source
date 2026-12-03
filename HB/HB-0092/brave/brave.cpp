#include <bits/stdc++.h>
using namespace std;
//g++ brave.cpp -o brave -std=c++14 -Wall -O2

typedef long long ll;
const int N = 5e5 + 5;
int cid, T, n, Q;
ll a[N], x[N], arr[N];
ll pre[N], suf[N], zeit[N], dif[N];
ll d[N], ed[N];
int idx[N];

void solve1(){
    while(Q--){
        for(int i=1; i<=n; i++){
            a[i] = arr[i];
        }
        ll br, y, lim, r = 0;
        cin>>br>>y>>lim;
        ll now = y, L = 0, R = 0;
        int i = upper_bound(x+1, x+1+n, y) - x;
        int lstL = i-1, lstR = i;
        // cout<<"st = "<<i<<'\n';
        int f = 1;
        while(r <= lim && i<=n && i>=1){
            r += abs(x[i]-now);
            // cout<<"i = "<<i<<", r = "<<r<<'\n';
            if(r>lim || i>n || i<1) break;
            now = x[i];
            if(br < a[i]){
                if(x[i] > y){
                    R = max(R, a[i]);
                    lstR = i;
                }
                else if(x[i] < y){
                    L = max(L, a[i]);
                    lstL = i;
                }
                i = (f == 1 ? lstL : lstR);
                f = (f == 1 ? -1 : 1); // turn
                // i += f;
                // cout<<" - i = "<<i<<'\n';
                // r += abs(x[i]-now);
                // now = x[i];
                if(r>lim || i>n || i<1) break;
            }
            else{
                br += a[i];
                a[i] = 0;
                i += f;
            }
            if(br < L && br < R) break;
        }
        // cout<<"r = "<<r<<'\n';
        cout<<br<<' ';
    }
    cout<<'\n';
}
struct node{
    int id;
    ll br, y, lim, ans;
}b[N];

bool check(int p, ll val){
    if(b[p].br >= val) return 1;
    return 0;
}

int binsearch(ll val){
    int l = 1, r =Q, res = 0;
    while(l <= r){
        int mid = (l + r) >> 1;
        if(check(mid, val)){
            res = mid;
            l = mid + 1;
        }
        else r = mid - 1;
    }
    return res;
}


bool cmp(node u, node v){
    return u.br > v.br;
}

void solveC(){ // y < x1
    for(int i=1; i<=Q; i++){
        cin>>b[i].br>>b[i].y>>b[i].lim;
        b[i].id = i;
    }
    sort(b+1, b+1+Q, cmp);
    int lst = Q+1;
    for(int i=1; i<=n; i++){
        int p = binsearch(dif[i]); // fir > 
        // cout<<"p = "<<p<<'\n';
        if(!p) continue;
        if(p < lst) d[lst] -= i, d[p+1] += i;
        lst = min(lst, p+1);
    }
    int now = 0;
    for(int i=1; i<=Q; i++){
        idx[i] = b[i].id;
        // if(x[1]-b[i].y > b[i].lim){
        //     b[i].ans = b[i].br;
        //     continue;
        // }
        now += d[i];
        // cout<<"now = "<<now<<'\n';
        int p = upper_bound(zeit+1, zeit+1+n, b[i].lim-(x[1]-b[i].y)) - zeit - 1;
        // cout<<"p = "<<p<<", zeit = "<<zeit[p]<<'\n';
        // cout<<"pre = "<<pre[p]<<'\n';
        if(now) b[i].ans = pre[min(p, now)];
        else b[i].ans = pre[p] + b[i].br;
        // cout<<"-------------\n";
    }
    for(int i=1; i<=Q; i++){
        cout<<b[idx[i]].ans<<' ';
    }
    cout<<'\n';
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    // freopen("brave7.in", "r", stdin);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin>>cid>>T;
    while(T--){
        cin>>n>>Q;
        for(int i=1; i<=n; i++){
            cin>>arr[i];
            pre[i] = pre[i-1] + arr[i];
            dif[i] = arr[i] - arr[i-1];
        }
        for(int i=1; i<=n; i++){
            cin>>x[i];
            if(i > 1) zeit[i] = zeit[i-1] + x[i] - x[i-1];
        }
        if(cid==1 || n<=6){
            solve1();
            fill(a+1, a+1+n, 0);
        }
        if(cid>=15 && cid<=17){
            // cout<<"pre : ";
            // for(int i=1; i<=n; i++){
            //     cout<<pre[i]<<' ';
            // }
            // cout<<"\nzeit : ";
            // for(int i=1; i<=n; i++){
            //     cout<<zeit[i]<<' ';
            // }
            // cout<<'\n';
            solveC();
        }

    }
    return 0;
}