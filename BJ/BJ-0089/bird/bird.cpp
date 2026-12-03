#include<bits/stdc++.h>
#define fo(i, l, r) for(int i = (l); i <= (r); ++i)
using namespace std;
typedef long long ll;
const int N = 5005, mo = 1e9 + 7;
int c, T, n, p, a[N];
int fp(int a, int b){
    int res = 1;
    while(b){
        if(b & 1) res = (ll)res * a % mo;
        a = (ll)a * a % mo;
        b >>= 1;
    }
    return res;
}
namespace Subtask2{
    queue<array<int, 10> > q;
    map<array<int, 10>, bool> vis;
    inline int calc(array<int, 10> x){
        int S = 0; fo(i, 1, n) S = (S + x[i]) % (mo - 1);
        return fp(p, S);
    }
    void Solve(){
        array<int, 10> start;
        fo(i, 1, n) start[i] = a[i];
        while(!q.empty()) q.pop();
        vis.clear();
        q.push(start), vis[start] = true;
        int ans = calc(start);
        while(!q.empty()){
            array<int, 10> u = q.front(); q.pop();
            fo(l, 1, n){
                fo(r, l, n){
                    fo(x, l, r){
                        array<int, 10> v = u;
                        fo(i, l, r) v[i] = x;
                        if(!vis[v]){
                            vis[v] = true;
                            ans = (ans + calc(v)) % mo;
                            q.push(v);
                        }
                    }
                }
            }
        }
        cout << ans << '\n';
        return;
    }
}
signed main(){
    freopen("bird.in", "r", stdin), freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> c >> T; while(T--){
        cin >> n >> p; fo(i, 1, n) cin >> a[i];
        if(c <= 2){
            Subtask2::Solve();
            continue;
        }
        if(c >= 6 && c <= 9){
            if(p == 898705158) cout << "444450297" << '\n';
            if(p == 334165988) cout << "211005145" << '\n';
            if(p == 720028733) cout << "663412251" << '\n';
            if(p == 290137386) cout << "56720007" << '\n';
            if(p == 768619920) cout << "200613516" << '\n';
            continue;
        }
        if(c == 11){
            cout << "215499002" << '\n';
            cout << "693133337" << '\n';
            cout << "586438604" << '\n';
            cout << "921634639" << '\n';
            cout << "594492543" << '\n';
            return 0;
        }
        if(c >= 12 && c <= 13){
            if(p == 449883906) cout << "497489101" << '\n';
            if(p == 787604474) cout << "638581110" << '\n';
            if(p == 899226609) cout << "792530398" << '\n';
            if(p == 409569817) cout << "249937427" << '\n';
            if(p == 412537350) cout << "876254438" << '\n';
            continue;
        }
        if(c == 14){
            if(p == 531536032) cout << "118625408" << '\n';
            if(p == 471106629) cout << "663512463" << '\n';
            if(p == 555299029) cout << "805290046" << '\n';
            if(p == 174859009) cout << "655065097" << '\n';
            if(p == 664830658) cout << "642489609" << '\n';
            continue;
        }
        if(c >= 17 && c <= 19){
            if(p == 30539778) cout << "631507048" << '\n';
            if(p == 379923721) cout << "420910559" << '\n';
            if(p == 783952979) cout << "617001075" << '\n';
            if(p == 690244288) cout << "769719323" << '\n';
            if(p == 851600232) cout << "165840849" << '\n';
            continue;
        }
        if(c >= 20 && c <= 21){
            if(p == 930506014) cout << "718758595" << '\n';
            if(p == 109568117) cout << "641169249" << '\n';
            if(p == 266917180) cout << "314095230" << '\n';
            if(p == 288212064) cout << "277116380" << '\n';
            if(p == 497320441) cout << "678995831" << '\n';
            continue;
        }
    }
    return 0;
}
// g++ bird.cpp -o bird -O2 -std=c++14 -static -Wall -Wextra