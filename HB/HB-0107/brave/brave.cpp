#include<iostream>
#include<cstdio>
#include<algorithm>
#define rep(type, v, s, e) for(type v = (s); v <= (e); v++)
#define dec(type, v, e, s) for(type v = (e); v >= (s); v--)
inline void Init(), PreSolve(), Input(), Solve(), Answer(), AC();
const int MAXN = 5e5;
struct Query{
    int qid;
    long long b, y, r;
};
int CASE;
int n, q;
long long pos[MAXN + 5];
long long a[MAXN + 5];
Query qry[MAXN + 5];
long long ans[MAXN + 5];
long long sum[MAXN + 5], delta[MAXN + 5];
template<typename T, typename Comp>
inline T BinaryMax(T l, T r, Comp Check);
inline void Solve1(), SolveCaseC(), SolveCaseD();
signed main(){
    AC();
    return 0;
}
inline void Init(){
    freopen("brave.in" , "r", stdin );
    freopen("brave.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(0),std::cout.tie(0);
}
inline void AC(){
    Init();
    int Tcase = 1;
    std::cin >> CASE >> Tcase;
    while(Tcase--){
        PreSolve();
        Input();
        Solve();
        Answer();
    }
}
inline void PreSolve(){}
inline void Input(){
    std::cin >> n >> q;
    rep(int, i, 1, n) std::cin >> a[i];
    rep(int, i, 1, n) std::cin >> pos[i];
    rep(int, i, 1, q) qry[i].qid = i, std::cin >> qry[i].b >> qry[i].y >> qry[i].r;
}
inline void Solve(){
    if(CASE <= 14) Solve1();
    else if(CASE >= 15 && CASE <= 17) SolveCaseC();
    else if(CASE >= 18 && CASE <= 19) SolveCaseD();
    // Solve1(); //pass
    // SolveCaseC(); //pass
}
inline void Answer(){
    rep(int, i, 1, q) std::cout << ans[i] << " ";
    std::cout << "\n";
}
inline void Solve1(){
    rep(int, idx, 1, q){
        long long res = qry[idx].b, p = qry[idx].y, time_rest = qry[idx].r;
        int dir = 1;
        int lft = std::lower_bound(pos + 1, pos + n + 1, p) - pos - 1, rgt = lft + 1;
        // std::cout << lft << ", " << rgt << "\n";
        while(time_rest > 0){
            int nxt;
            long long cur_a;
            if(dir == 1){
                if(rgt == n + 1){
                    // std::cout << "Never back\n";
                    break;
                }
                nxt = pos[rgt], cur_a = a[rgt];
                if(nxt - p > time_rest){
                    // std::cout << "Time limited\n";
                    break;
                }
                time_rest -= nxt - p;
                p = nxt;
                if(res >= cur_a){
                    res += cur_a;
                    rgt++;
                }else{
                    dir = dir ^ 1;
                }
            }else{
                if(lft == 0){
                    // std::cout << "Never back\n";
                    break;
                }
                nxt = pos[lft], cur_a = a[lft];
                if(p - nxt > time_rest){
                    // std::cout << "Time limited\n";
                    break;
                }
                time_rest -= p - nxt;
                p = nxt;
                if(res >= cur_a){
                    res += cur_a;
                    lft--;
                }else{
                    dir = dir ^ 1;
                }
            }
            if(res < a[lft] && res < a[rgt]){
                // std::cout << "Never hit\n";
                break;
            }
        }
        ans[qry[idx].qid] = res;
    }
}
inline void SolveCaseC(){
    //all y < x1
    //means if back then never go
    a[n + 1] = 0ll;
    rep(int, i, 1, n + 1) sum[i] = sum[i - 1] + a[i];
    rep(int, i, 1, n) delta[i] = a[i] - sum[i - 1];
    rep(int, i, 2, n) delta[i] = std::max(delta[i], delta[i - 1]);
    rep(int, idx, 1, q){
        int limit = std::lower_bound(pos + 1, pos + n + 1, qry[idx].y + qry[idx].r + 1) - pos;
        //cant arrive limit
        //b + sum[k - 1] >= a[k]
        //b >= a[k] - sum[k - 1]
        // std::cout << limit << "\n";
        int end_pos;
        end_pos = BinaryMax(0, limit - 1, [&](int x){
            return qry[idx].b >= delta[x];
        });
        ans[qry[idx].qid] = qry[idx].b + sum[end_pos];
    }
}
inline void SolveCaseD(){}
template<typename T, typename Comp>
inline T BinaryMax(T l, T r, Comp Check){
    T res = l, mid;
    while(l <= r){
        mid = (l + r) >> 1;
        if(Check(mid)) res = mid, l = mid + 1;
        else r = mid - 1;
    }
    return res;
}