#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 520000;
int c, T, n, q, p[N], a[N], cs[N], c_pass_through[N], atk, ps;
long long tim;
int gl(int x){
    int l = 1, r = n, ans = 0;
    while(l <= r){
        int mid = (l + r) >> 1;
        if(p[mid] <= x) ans = mid, l = mid + 1;
        else r = mid - 1;
    }
    return ans;
}
int gr(int x){
    int l = 1, r = n, ans = 0;
    while(l <= r){
        int mid = (l + r) >> 1;
        if(p[mid] >= x) ans = mid, r = mid - 1;
        else l = mid + 1;
    }
    return ans;
}
void sol_c(){
    for(int i = 1; i <= n; i++) c_pass_through[i] = max(c_pass_through[i - 1], a[i] - cs[i - 1]), cs[i] = cs[i - 1] + a[i];
    for(int i = 1; i <= q; i++){
        cin >> atk >> ps >> tim;
        int max_ans = n;
        int l = 1, r = n, ans = 0;
        while(l <= r){
            int mid = (l + r) >> 1;
            if(p[mid] - ps > tim) r = mid - 1;
            else l = mid + 1, ans = mid;
        }
        max_ans = min(max_ans, ans);
        l = 1, r = n, ans = 0;
        while(l <= r){
            int mid = (l + r) >> 1;
            if(c_pass_through[mid] > atk) r = mid - 1;
            else l = mid + 1, ans = mid;
        }
        max_ans = min(max_ans, ans);
        cout << cs[max_ans] + atk << ' ';
    }
    cout << '\n';
}
void sol_b(){
    for(int i = 1; i <= n; i++) cs[i] = cs[i - 1] + a[i];
    for(int i = 1; i <= q; i++){
        cin >> atk >> ps >> tim;
        int l = gl(ps), r = gr(ps), fail_flag = 0, dir = 1;
        long long used_time = 0;
        while(true){
            int nxt_tar;
            if(atk >= 30){
                int remain_time = tim - used_time, ll = 1, rr = n, ans = 0;
                if(remain_time <= 0){
                    cout << atk << ' ';
                    break;
                }
                if(dir == 1){
                    ll = r, rr = n, ans = r - 1;
                    while(ll <= rr){
                        int mid = (ll + rr) >> 1;
                        if(abs(p[mid] - ps) > remain_time) rr = mid - 1;
                        else ll = mid + 1, ans = mid;
                    }
                    cout << atk + cs[ans] - cs[r - 1] << ' ';
                    break;
                }
                else{
                    ll = 1, rr = l, ans = l;
                    while(ll <= rr){
                        int mid = (ll + rr) >> 1;
                        if(abs(ps - p[mid]) > remain_time) ll = mid + 1;
                        else rr = mid - 1, ans = mid - 1;
                    }
                    cout << atk + cs[l] - cs[ans] << ' ';
                    break;
                }
            }
            if(dir == 1) nxt_tar = r;
            else nxt_tar = l;
            if(nxt_tar <= 0 || nxt_tar > n) break;
            used_time += abs(p[nxt_tar] - ps); ps = p[nxt_tar];
            if(used_time > tim) break;
            if(atk >= a[nxt_tar]){
                atk += a[nxt_tar], fail_flag = 0;
                if(dir == 1) r++;
                else l--;
            }
            else{
                if(fail_flag) break;
                dir = -dir, fail_flag = 1;
            }
        }
        if(atk < 30) cout << atk << ' ';
    }
    cout << '\n';
}
void work(){
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> a[i];
    for(int i = 1; i <= n; i++) cin >> p[i];
    if(c <= 17 && c >= 15) return sol_c();
    //if(c <= 12 && c >= 10) return sol_b();
    for(int i = 1; i <= q; i++){
        cin >> atk >> ps >> tim;
        int l = gl(ps), r = gr(ps), fail_flag = 0, dir = 1;
        long long used_time = 0;
        while(true){
            int nxt_tar;
            if(dir == 1) nxt_tar = r;
            else nxt_tar = l;
            if(nxt_tar <= 0 || nxt_tar > n) break;
            used_time += abs(p[nxt_tar] - ps); ps = p[nxt_tar];
            if(used_time > tim) break;
            if(atk >= a[nxt_tar]){
                atk += a[nxt_tar], fail_flag = 0;
                if(dir == 1) r++;
                else l--;
            }
            else{
                if(fail_flag) break;
                dir = -dir, fail_flag = 1;
            }
        }
        cout << atk << ' ';
    }
    cout << '\n';
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> T;
    for(int i = 1; i <= T; i++) work();
    cout.flush();
}
