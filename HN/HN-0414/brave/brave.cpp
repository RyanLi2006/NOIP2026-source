#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr int HEAD = 5e5 + 1, END = 5e5 + 2;
int c, T, n, q, a[500005], x[500005], L[500005], R[500005];
void link(int x, int y){
    R[x] = y;
    L[y] = x;
}
void ins(int x, int y){//y插在x右边
    link(y, R[x]);
    link(x, y);
}
void del(int x){
    link(L[x], R[x]);
}
signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin >> c >> T;
    while(T--){
        //初始化数组
        for(int i = 1; i <= n; i++) L[i] = R[i] = 0;
        L[HEAD] = R[HEAD] = L[END] = R[END] = 0;
        //建立链表
        cin >> n >> q;
        for(int i = 1; i <= n; i++) cin >> a[i];
        for(int i = 1; i <= n; i++) cin >> x[i];
        link(HEAD, 1);
        for(int i = 1; i < n; i++) link(i, i + 1);
        link(n, END);
        //询问主体
        while(q--){
            int b, y, r;
            cin >> b >> y >> r;
            int t = 0, dir = 1;//时间
            int s = lower_bound(x + 1, x + n + 1, y) - x;//起始点
            if(s == n + 1){
                cout << b << " ";
                continue;
            }
            t += abs(x[s] - y);
            if(t > r){
                cout << b << " ";
                continue;
            }
            vector<int> v;
            if(b >= a[s]){//能打过
                b += a[s];
                del(s);
                v.push_back(s);
            }
            else dir = -dir;
            while(1){
                // cerr << s << " " << t << "\n";
                int lst = s;
                if(dir == 1) s = R[s];
                else s = L[s];
                // cerr << s << " ";
                if(s == HEAD || s == END){//也就是没有魔物了
                    cout << b << " ";
                    break;
                }
                t += abs(x[s] - x[lst]);
                if(t > r){//超出了时间
                    cout << b << " ";
                    break;
                }
                if(b >= a[s]){
                    b += a[s];
                    del(s);
                    v.push_back(s);
                }
                else{
                    dir = -dir;
                    if(dir == 1 && R[s] != END && a[R[s]] > b){
                        cout << b << " ";
                        break;
                    }
                    if(dir == -1 && L[s] != HEAD && a[L[s]] > b){
                        cout << b << " ";
                        break;
                    }
                }
            }
            sort(v.begin(), v.end());
            for(int i = 0; i < v.size(); i++){
                if(v[i] - 1 == 0) ins(HEAD, v[i]);
                else ins(v[i] - 1, v[i]);
            }
        }
        cout << "\n";
    }
    return 0;
}