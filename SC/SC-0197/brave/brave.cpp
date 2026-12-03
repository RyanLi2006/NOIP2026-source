#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<int, int> PII;
const int N = 1e6+5, inf = 2e9;

int find(vector<int> &x, ll val){
    int l = 1, r = x.size() - 1;
    while(l <= r){
        int mid = (l + r >> 1);
        if(x[mid] <= val){l = mid + 1;}
        else{r = mid - 1;}
    }
    return r;
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int c, T; cin>>c>>T;
    while(T --){
        ll n, q; cin>>n>>q;
        vector<int> a(n + 1), x(n + 1), x_(n + 1);
        for(int i=1;i<=n;i++){cin>>a[i];}
        for(int i=1;i<=n;i++){cin>>x[i];}
        while(q --){
            ll b, y, r, op = 1; cin>>b>>y>>r;
            //if(n == 1){
            //    if(b >= a[1] && r >= (x[1] - y)){cout<<b + a[1]<<" \n"[q == 0];}
            //    else{cout<<b<<" \n"[q == 0];}
            //    continue;
            //}
            int up = lower_bound(x.begin() + 1, x.end(), y) - x.begin(), down = up - 1;
            while(r){
                //cout<<T<<" "<<q<<" "<<y<<" "<<up<<" "<<down<<" "<<op<<"\n";
                if(op == 1){
                    if(up == n + 1){break;}
                    r -= abs(x[up] - y); y = x[up];
                    if(r < 0){break;}
                    if(b >= a[up]){b += a[up ++];}
                    else{op = -op;}
                }
                else{
                    if(down == 0){break;}
                    r -= abs(y - x[down]); y = x[down];
                    if(r < 0){break;}
                    if(b >= a[down]){b += a[down --];}
                    else{op = -op;}
                }
                if(b < a[up] && b < a[down]){break;}
            }
            cout<<b<<" \n"[q == 0];
        }
    }
    return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/