#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 5e4 + 5;
const int M = 1e9 + 1;
int c, t, n, q, cnt, root;
struct node{
    int a, x;
}op[N];
struct lll{
    int ls, rs, sum;
}tree[N * 4];
map<int, int> mp;
void push_up(int p){
    tree[p].sum = tree[tree[p].ls].sum + tree[tree[p].rs].sum;
}
void update(int &p, int l, int r, int x, int k){
    //cout << p << " " << l << " " << r << endl;
    if(!p){
        p = ++cnt;
        tree[p] = {0, 0, 0};
    }
    if(l == r){
        tree[p].sum = k;
        return ;
    }
    int mid = (l + r) >> 1;
    if(x <= mid){
        update(tree[p].ls, l, mid, x, k);
    }
    if(x > mid){
        update(tree[p].rs, mid + 1, r, x, k);
    }
    push_up(p);
}
int find(int &p, int l, int r, int k){
    if(!p){
        p = ++cnt;
        tree[p] = {0, 0, 0};
    }
    if(tree[p].sum == 0){
        return 0;
    }
    if(l == k && r == k){
        return 0;
    }
    if(l == r){
        return l;
    }
    int mid = (l + r) >> 1;
    int res = 0;
    if(k <= mid && tree[tree[p].ls].sum){
        res = find(tree[p].ls, l, mid, k);
    }
    if(!res){
        res = find(tree[p].rs, mid + 1, r, k);
    }
    return res;
}
int query(int &p, int l, int r, int k){
    if(!p){
        p = ++cnt;
        tree[p] = {0, 0, 0};
    }
    if(tree[p].sum == 0){
        return 0;
    }
    if(l == k && r == k){
        return 0;
    }
    if(l == r){
        return l;
    }
    int mid = (l + r) >> 1;
    int res = 0;
    if(k > mid && tree[tree[p].rs].sum){
        res = query(tree[p].rs, mid + 1, r, k);
    }
    if(!res){
        res = query(tree[p].ls, l, mid, k);
    }
    return res;
}

signed main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    cin >> c >> t;

    while(t--){
        cin >> n >> q;
        for(int i = 1; i <= n; i++){
            cin >> op[i].a;
        }
        for(int i = 1; i <= n; i++){
            cin >> op[i].x;
            op[i].x += M;
        }
        while(q--){
            int b, y, r;
            cin >> b >> y >> r;
            y += M;
            cnt = 0, root = 0;
            int f = 1, lllop = 0;
            mp.clear();
            for(int i = 1; i <= n; i++){
                update(root, 1, 2e9 + 1, op[i].x, op[i].a);
                mp[op[i].x] = op[i].a;
            }
            if(mp[y] > b){
                f ^= 1;
            }
            else{
                b += mp[y];
                update(root, 1, 2e9 + 1, y, 0);
            }
            while(r > 0){
                //cout << b << " " << y << " " << r << endl;
                int nxt = 0;
                //cout << y << " " << r << " " << b << " " << f << endl;
                if(f){
                    nxt = find(root, 1, 2e9 + 1, y);
                    //cout << nxt << endl;
                    if(nxt == 0 || nxt - y > r) break;
                    if(mp[nxt] > b){
                        f = 0;
                        lllop++;
                    }
                    else{
                        lllop = 0;
                        //cout << mp[nxt] << endl;
                        b += mp[nxt];
                        update(root, 1, 2e9 + 1, nxt, 0);
                    }
                    r -= (nxt - y);
                    y = nxt;
                }
                else{
                    nxt = query(root, 1, 2e9 + 1, y);
                    //cout << nxt << "\n";
                    if(nxt == 0 || y - nxt > r) break;
                    if(mp[nxt] > b){
                        f = 1;
                        lllop++;
                    }
                    else{
                        lllop = 0;
                        b += mp[nxt];
                        update(root, 1, 2e9 + 1, nxt, 0);
                    }
                    r -= (y - nxt);
                    y = nxt;
                }
                if(lllop == 2) break;
            }
            cout << b << " ";;
        }
        cout << "\n";
    }

    return 0;
}