#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N = 5e5 + 10;

int n, q, cnt;
ll a[N], x[N];
struct Que{
    int id, le, maxr, maxp;
    ll att, x, ti;
    bool ok;
}b[N];
struct node{
    ll val, id, ty;
};
ll pre[N], ans[N];
bool cmp1(node p, node q){
    if(p.val == q.val) return p.ty > q.ty;
    return p.val > q.val;
}

struct BIT{
    int tr[N];
    int inline lowbit(int k){return k & -k;}
    void clear(int x){
        for(int i = 1; i <= n; i ++) tr[i] = x;
    }
    void add(int k, int x, int ty){ // 0 for min
        if(ty == 0) for(; k <= n; k += lowbit(k)) tr[k] = min(tr[k], x);
        else for(; k <= n; k += lowbit(k)) tr[k] = max(tr[k], x);
    }
    int query(int k, int ty){ // 0 for min
        int ans = (ty ? 0 : n + 1);
        if(ty == 0) for(; k; k -= lowbit(k)) ans = min(ans, tr[k]);
        else for(; k; k -= lowbit(k)) ans = max(ans, tr[k]);
        return ans;
    }
}T;

void solve(){
    vector <node> v;
    for(int i = 1; i <= q; i ++){
        if(b[i].ok) continue;
        if(b[i].le > n){
            ans[i] = b[i].att;
            b[i].ok = 1;
            cnt ++;
            continue;
        }
        v.push_back({b[i].att - pre[b[i].le - 1], i, 1});
    }
    for(int i = 1; i <= n; i ++){
        v.push_back({a[i] - pre[i - 1], i, 0});
    }
    sort(v.begin(), v.end(), cmp1);
    T.clear(n + 1);
    for(auto i : v){
        if(i.ty == 0){
            T.add(n - i.id + 1, i.id, 0);
        }
        else{
            b[i.id].maxr = T.query(n - b[i.id].le + 1, 0);
        }
    }
    // for(int i = 1; i <= q; i ++) cout <<b[i].maxr<<" ";
    v.clear();
    for(int i = 1; i <= q; i ++){
        if(b[i].ok) continue;
        if(b[i].maxp < b[i].maxr){
            b[i].att += pre[b[i].maxp] - pre[b[i].le - 1];
            ans[i] = b[i].att;
            b[i].ok = 1;
            cnt ++;
        }
        else{
            b[i].ti -= 2 * (x[b[i].maxr] - b[i].x);
            b[i].att += pre[b[i].maxr - 1] - pre[b[i].le - 1];
            if(b[i].ti <= 0) ans[i] = b[i].att, b[i].ok = 1, cnt ++;
            else{
                b[i].maxp = lower_bound(x + 1, x + 1 + n, b[i].x - b[i].ti) - x;
                v.push_back({b[i].att + pre[b[i].le - 1], i, 1});
            }
        }
        // cout <<ans[i]<<" ";
        // cout <<b[i].att<<" "<<b[i].ti<<" "<<b[i].maxr<<"\n";
    }
    for(int i = 1; i <= n; i ++){
        v.push_back({a[i] + pre[i], i, 0});
    }
    sort(v.begin(), v.end(), cmp1);
    T.clear(0);
    for(auto i : v){
        if(i.ty == 0){
            T.add(i.id, i.id, 1);
        }
        else{
            b[i.id].maxr = T.query(b[i.id].le - 1, 1);
        }
    }
    for(int i = 1; i <= q; i ++){
        if(b[i].ok) continue;
        if(b[i].maxp > b[i].maxr){
            // cout <<"ddd";
            b[i].att += pre[b[i].le - 1] - pre[b[i].maxp - 1];
            ans[i] = b[i].att;
            b[i].ok = 1;
        }
        else{
            b[i].att += pre[b[i].le - 1] - pre[b[i].maxr];
            ans[i] = b[i].att;
        }
        // cout <<ans[i]<<" ";
        // cout <<b[i].att<<" "<<b[i].ti<<"\n";
    }
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    int c, Te;
    cin >>c>>Te;
    for(int _ = 1; _ <= Te; _ ++){
        cin >>n>>q;
        for(int i = 1; i <= n; i ++){
            cin >>a[i];
            // if(_ == 173) cout <<a[i]<<" ";
            pre[i] = pre[i - 1] + a[i];
        }
        // if(_ == 173) cout <<"\n";
        
        for(int i = 1; i <= n; i ++) cin >>x[i];
        // if(_ == 173) for(int i = 1; i <= n; i ++) cout <<x[i]<<" ";
        // if(_ == 173) cout <<"\n";
        for(int i = 1; i <= q; i ++){
            cin >>b[i].att>>b[i].x>>b[i].ti;
            // if(_ == 173) cout <<b[i].att<<" "<<b[i].x<<" "<<b[i].ti<<"\n";
            b[i].ok = 0;
            b[i].id = i;
            b[i].le = lower_bound(x + 1, x + 1 + n, b[i].x) - x;
            b[i].maxp = upper_bound(x + 1, x + 1 + n, b[i].x + b[i].ti) - x - 1;
            int l = b[i].le - 1, r = b[i].le, last = b[i].x;
            while(b[i].att >= a[l] || b[i].att >= a[r]){
                for(int j = r; j <= n; j ++){
                    if(b[i].ti >= x[j] - last && last <= x[j]){
                        if(b[i].att >= a[j]) r = j + 1, b[i].ti -= x[j] - last, last = x[j], b[i].att += a[j];
                        else{
                            b[i].ti -= (x[j] - last) * 2;
                            break;
                        }
                    }
                    else{
                        b[i].ti = 0;
                        break;
                    }
                }
                if(r > n || b[i].ti <= 0) break;
                for(int j = l; j >= 1; j --){
                    if(b[i].ti >= last - x[j] && last >= x[j]){
                        if(b[i].att >= a[j]) l = j - 1, b[i].ti -= last - x[j], last = x[j], b[i].att += a[j];
                        else{
                            b[i].ti -= (last - x[j]) * 2;
                            break;
                        }
                    }
                    else{
                        b[i].ti = 0;
                        break;
                    }
                }
                if(l < 1 || b[i].ti <= 0) break;
            }
            ans[i] = b[i].att;
        }

        // cnt = 0;
        // while(cnt != n) solve();
        for(int i = 1; i <= q; i ++){
            if(i < q) cout <<ans[i]<<" ";
            else cout <<ans[i];
        }
        cout <<"\n";
    } 

    return 0;
}
/*
0 1
1 30 8 8 1 1 
-6 -4 -2 0 2 4 
21 -3 2
21 -3 3
21 -3 4
20 -3 1000
21 -3 1000
22 -3 1000
*/