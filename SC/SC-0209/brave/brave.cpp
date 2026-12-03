#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int mxn = 5e5 + 5;
namespace bf{
    inline void sol(){
        int n , q; cin >> n >> q;
        vector<int> a(n + 1) , x(n + 1);
        map<int , int> mp;
        for(int i = 1 ; i <= n ; i++){ cin >> a[i]; }
        for(int i = 1 ; i <= n ; i++){ cin >> x[i]; }
        while(q--){
            for(int i = 1 ; i <= n ; i++){ mp[x[i]] = a[i]; }
            ll b; int y; ll r; cin >> b >> y >> r;
            int buf = 1;
            for(ll i = 1 ; i <= r ; i++){
                y += buf; int res = mp[y];
                // cout << y << " " << res << "\n";
                if(res){
                    if(b >= res){ b += res; mp[y] = 0; }
                    else{ buf = ((buf == 1) ? -1 : 1); }
                }
            } cout << b << " ";    
        } cout << "\n";
    } 
} namespace AC{
    const int inf = 2e9 + 5;
    int st_r[mxn][20] , st_l[mxn][20] , lg[mxn] , n , q , mx_k;
    vector<int> a , xx; vector<ll> sum;
    inline void init(){
        for(int i = 2 ; i <= n ; i++){
            lg[i] = lg[i >> 1] + 1;
        } mx_k = lg[n]; 
        for(int i = 1 ; i <= n ; i++){
            sum[i] = sum[i - 1] + a[i];
            st_r[i][0] = a[i];
            st_l[i][0] = a[i];
            for(int k = 1 ; k <= mx_k ; k++){ st_r[i][k] = inf; st_l[i][k] = inf; } 
        } 
        for(int k = 1 ; k <= mx_k ; k++){
            int mx_l = n - (1 << k) + 1;
            for(int l = 1 ; l <= mx_l ; l++){
                int r = l + (1 << (k - 1));
                ll add = sum[r - 1] - sum[l - 1];
                if(add + st_r[l][k - 1] >= (ll)st_r[r][k - 1]){
                    st_r[l][k] = st_r[l][k - 1];
                } else{
                    st_r[l][k] = (ll)st_r[r][k - 1] - add;
                } //cout << l << " " <<  k << " " << st_r[l][k] << "\n";
            } int mi_r = (1 << k);
            for(int r = mi_r ; r <= n ; r++){
                int l = r - (1 << (k - 1));
                ll add = sum[r] - sum[l];
                if(add + st_l[r][k - 1] >= (ll)st_l[l][k - 1]){
                    st_l[r][k] = st_l[r][k - 1];
                } else{
                    st_l[r][k] = (ll)st_l[l][k - 1] - add;
                } //cout << r << " " <<  k << " " << st_l[r][k] << "\n";
            } 
        }
    }
    inline void sol(){
        cin >> n >> q;
        a.resize(n + 1); xx.resize(n + 1); sum.resize(n + 1);
        for(int i = 1 ; i <= n ; i++){ cin >> a[i]; }
        for(int i = 1 ; i <= n ; i++){ cin >> xx[i]; }
        init();
        while(q--){
            ll cur , time; int start; cin >> cur >> start >> time;
            int ql = lower_bound(xx.begin() + 1 , xx.end() , start) - xx.begin() - 1 , qr = ql + 1; 
            int buf = 1; bool flag1 = true , flag2 = true;
            // cout << ql << " " << qr << "\n";
            while(flag1 || flag2){
            // for(int k = 1 ; k <= 10 ; k++){
                if(buf == 1){
                    if(qr > n){ break; }
                    int ok = -1;
                    for(int i = 0 ; i <= mx_k ; i++){
                        if(st_r[qr][i] <= cur){ ok = i; }
                    } if(ok != -1){
                        int x = qr , y = qr + (1 << ok);
                        int lim = upper_bound(xx.begin() + 1 , xx.end() , start + time) - xx.begin() - 1;
                        // cout << x << "-" << y << " " << cur << "\n";
                        // cout << lim << "->lim\n";
                        if(lim >= y){
                            cur += sum[y - 1] - sum[x - 1];
                            time -= xx[y] - start;
                            start = xx[y];
                        } else{
                            y = lim;
                            cur += sum[y] - sum[x - 1];
                            break;
                        }
                        qr = y;
                        flag1 = flag2 = true;
                    } else{ flag2 = false; }
                    buf = -1;
                } else{
                    if(ql < 1){ break; }
                    int ok = -1;
                    for(int i = 0 ; i <= mx_k ; i++){
                        if(st_l[ql][i] <= cur){ ok = i; }
                    } 
                    // cout << ok << "\n";
                    if(ok != -1){
                        int x = ql - (1 << ok) , y = ql;

                        // cur += sum[y] - sum[x];

                        int lim = lower_bound(xx.begin() + 1 , xx.end() , start - time) - xx.begin() - 1;
                        // cout << x << "-" << y << " " << cur << "\n";
                        // cout << lim << "->llll\n";
                        
                        if(lim <= x){
                            // cout << x << " " << y << "\n";
                            cur += sum[y] - sum[x];
                            // cout << cur << " " << sum[y] - sum[x] << "\n";
                            time -= start - xx[x + 1];
                            start = xx[x + 1];
                        } else{
                            x = lim;
                            // cout << x << " " << y << "\n";
                            cur += sum[y] - sum[x];
                            break;
                        }


                        ql = x;
                        flag1 = flag2 = true;
                    } else{ flag1 = false; }
                    buf = 1;
                } 
                // cout << ql << " " << qr << "\n";
            } cout << cur << " "; 
            // cout << "=====\n";
        }cout << "\n";
    }
}
int main(){
    freopen("brave.in" , "r" , stdin);
    freopen("brave.out" , "w" , stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int c , t; cin >> c >> t;
    while(t--){
        AC::sol();
    }



    return 0;
}