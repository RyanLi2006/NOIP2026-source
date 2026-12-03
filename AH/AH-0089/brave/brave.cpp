#include <bits/stdc++.h>
using namespace std;

const int N = 5e5 + 5;
typedef long long ll;

int c, t;
int n, q;
struct node{
    ll a, x;
    bool operator<(const node & b) const{
        return x < b.x;
    }
};

set<node> s;
ll a[N], x[N];
void input(){
    cin >> n >> q;
    for (int i = 0; i < n; i++){
        cin >> a[i];
    }
    for (int i = 0; i < n; i++){
        cin >> x[i];
    }
}

struct query{
    ll b, y, r, dist, id;
    bool operator<(const query & another) const{
        return b < another.b;
    }
};

query queries[N];

ll ans[N];

ll S[N];

void special_C(){
    while (t--){
        input();
        S[0] = a[0];
        for (int i = 1; i < n; i++){
            S[i] = a[i] + S[i-1];
        }
        for (int i = 0; i < q; i++){
            cin >> queries[i].b >> queries[i].y >> queries[i].r;
            queries[i].id = i;
        }
        sort(queries, queries + q);
        int j = 0;
        while (j < q && a[0] > queries[j].b){
            queries[j].dist = 0;
            j++;
        }
        for (int i = 0; i < n; i++){
            while (j < q && a[i] - S[i-1] > queries[j].b){
                queries[j].dist = i;
                j++;
            }
            if (j >= q) break;
        }
        while (j < q){
            queries[j].dist = -1;
            j++;
        }
        for (int i = 0; i < q; i++){
            ll max_position = queries[i].y + queries[i].r + 1;
            ll & a = ans[queries[i].id];
            if (queries[i].dist == -1){
                max_position = min(max_position, x[n-1] + 1);
            }
            else max_position = min(max_position, x[queries[i].dist]);
            int j = lower_bound(x, x + n, max_position) - x - 1;
            a = S[j] + queries[i].b;
        }
        for (int i = 0; i < q; i++){
            cout << ans[i] << ' ';
        }
        cout << '\n';

    }
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    if (c >= 15 && c <= 17)
        {special_C(); return 0;}
    while (t--){
        input();
        for (int i = 0; i < q; i++){
            s.clear();
            for (int i = 0; i < n; i++){
                s.insert({a[i], x[i]});
            }
            ll b, y, r;
            cin >> b >> y >> r;
            ll dist = 0, direction = 1;
            int last = 0;
            while (dist < r){
                set<node>::iterator current;
                if (direction == 1){
                    current = s.lower_bound({0, y+1});
                    if (current == s.end()) break;
                    dist += current->x - y;
                    if (dist > r) break;
                }
                else {
                    current = s.lower_bound({0, y});
                    if (current == s.begin()) break;
                    --current;
                    dist += y - current->x;
                    if (dist > r) break;
                }
                y = current->x;
                if (b >= current->a){
                    b += current->a;
                    s.erase(current);
                    last = 0;
                }
                else {
                    if (last == 1) break;
                    direction = -direction;
                    last = 1;
                }
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}