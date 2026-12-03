#include<bits/stdc++.h>
#define __low lower_bound
#define __upp upper_bound
using namespace std;
typedef long long ll;

const int N = 5e5+5;

int c, T, n, q;
ll x[N], v[N];

ll sum[N], mx[N];

void sub1(ll b, ll y ,ll d){
    int r = __low(x+1, x+1+n, y)-x, l = r-1;
    int to = 1, ok = 1;
    while(1){
        if(to){
            if(x[r]-y > d) break;
            d -= x[r]-y, y = x[r];
            if(b >= v[r]){
                b += v[r], r++;
                ok = 1;
            } else{
                if(!ok) break;
                to = 0, ok = 0;
            }
        } else{
            if(y-x[l] > d) break;
            d -= y-x[l], y = x[l];
            if(b >= v[l]){
                b += v[l], l--;
                ok = 1;
            } else{
                if(!ok) break;
                to = 1, ok = 0;
            }
        }
        if((r > n && to) || (l < 1 && !to)) break;
    }
    cout << b << " ";
}

void sub2(ll b, ll y, ll d){
    int p = min(__upp(mx+1, mx+2+n, b) - mx, __upp(x+1, x+2+n, y+d) - x);
    cout << sum[p-1]+b << " ";
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);

    cin >> c >> T;
    while(T--){
        cin >> n >> q;
        for(int i = 1; i <= n; i++){
            cin >> v[i];
        }
        for(int i = 1; i <= n; i++){
            cin >> x[i];
        }
        for(int i = 1; i <= n; i++){
            sum[i] = sum[i-1] + v[i];
        }
        for(int i = 1; i <= n; i++){
            mx[i] = max(mx[i-1], v[i]-sum[i-1]);
        }
        mx[n+1] = x[n+1] = 1e18;
        while(q--){
            ll b, y, d;
            cin >> b >> y >> d;
            if(y > x[n]){
                cout << b << " ";
            } else if(y < x[1]){
                sub2(b, y, d);
            } else{
                sub1(b, y, d);
            }
        }
        cout << "\n";
    }

    return 0;
}