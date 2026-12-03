#include<bits/stdc++.h>
using namespace std;
#define int long long
#define Debug
#ifdef Debug
#define debug(...) fprintf(stderr,__VA_ARGS__)
#else
#define debug(...) 
#endif

// template<class F>
// struct Y{
//     F f;
//     Y(F f) : f(f){}
//     template<class... Args>
//     decltype(auto) operator ()(Args&&... args){
//         return f(*this,forward<Args>(args)...);
//     }
// };
// template<class F>
// auto y(F f){
//     return Y<F>(f);
// }

int c,t;
void sol(){
    int n,q;
    cin >> n >> q;
    vector<int> a(n + 1,0);
    for(int i = 1;i <= n;i++){
        cin >> a[i];
    }
    vector<int> buc;
    vector<int> pos(n + 1,0);
    for(int i = 1;i <= n;i++){
        cin >> pos[i];
        buc.push_back(pos[i]);
    }
    sort(buc.begin(),buc.end());
    buc.erase(unique(buc.begin(),buc.end()),buc.end());
    auto get_rank = [&](int x){
        return lower_bound(buc.begin(),buc.end(),x) - buc.begin() + 1;
    };
    // for(int i = 1;i <= n;i++){
    //     std::cout << get_rank(pos[i]) << ' ';
    // }
    // std::cout << get_rank(0) << ' ';
    // vector<int> pre(n + 1,0);
    // vector<int> bas(n + 1,0);
    // for(int i = 1;i <= n;i++){
    //     pre[i] = pre[i - 1] + a[i];
    // }
    // for(int i = 1;i <= n;i++){
    //     bas[i] = a[i] - pre[i - 1];
    // }
    // vector<pair<int,int>> ef(n + 1);
    // for(int i = 1;i <= n;i++){
    //     ef[i] = {bas[i],i};
    // }
    // sort(ef.begin() + 1,ef.begin() + 1 + n);
    while(q--){
        int b,st,r;
        cin >> b >> st >> r;
        int now_atk = b;
        if(st >= pos[n]){
            std::cout << b << ' ';
            continue;
        }
        if(st <= pos[1]){
            pos[0] = st;
            for(int i = 1;i <= n;i++){
                if(now_atk >= a[i]){
                    if(r - pos[i] + pos[i - 1] < 0) break;
                    now_atk += a[i];
                    r -= pos[i] - pos[i - 1];
                    if(r <= 0) break;
                }
                else break;
            }
            cout << now_atk << ' ';
            continue;
        }
        // debug("y = %lld\nranky = %lld\n",st,get_rank(st));
        // debug("nw_pos = %lld\n",nw_pos);
        // cout << nw_pos << '\n';
        int nw_pos = st;
        int dir = 1;
        for(int i = 1;i <= n;i++){
            if(pos[i] >= st){
                if(pos[i] - st <= r){
                    r -= pos[i] - st;
                    nw_pos = i;
                    if(a[i] <= now_atk){
                        now_atk += a[i];
                    }
                    else dir = -dir;
                    break;
                }
            }
        }   
        // r -= pos[nw_pos] - st;
        // debug("r = %lld\n",r);
        vector<int> vis1(n + 1,0),vis2(n + 1,0);
        while(nw_pos >= 1 && nw_pos <= n && r){
            // debug("nw_pos = %lld\n",nw_pos);
            int lst = nw_pos;
            nw_pos += dir;
            r -= abs(pos[lst] - pos[nw_pos]);
            if(r <= 0) break;
            if(now_atk >= a[nw_pos]){
                now_atk += a[nw_pos];
            }
            else{
                dir = -dir;
            }
            // if(dir == 1 && vis1[nw_pos] == now_atk) break;
            // if(dir == -1 && vis2[nw_pos] ==  now_atk) break;
            // if(dir == 1) vis1[nw_pos] = now_atk;
            // else vis2[nw_pos] = now_atk;
        }
        std::cout << now_atk << ' ';
    }
    cout << '\n';
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> t;
    while(t--){
        sol();
    }
    return 0;
}

