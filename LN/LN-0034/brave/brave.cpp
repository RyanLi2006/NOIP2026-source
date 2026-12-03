#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

struct DSU{
    int n;
    vector<int> fa;

    DSU(int _n) : n(_n){
        fa.resize(n + 1);
        iota(fa.begin(),fa.end(),0);
    }

    int find(int x){
        if(fa[x] == x) return x;
        return fa[x] = find(fa[x]);
    }
    void merge(int x,int y){
        int rx = find(x);
        int ry = find(y);
        fa[ry] = rx;
    }
};

int main(){
    cin.tie(0) -> sync_with_stdio(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int _c,_t;
    cin>>_c>>_t;
    while(_t--){
        int n,q;
        cin>>n>>q;
        vector<ll> a(n + 1);
        vector<ll> x(n + 1);
        for(int i = 1;i <= n;i++){
            cin>>a[i];
        }
        for(int i = 1;i <= n;i++){
            cin>>x[i];
        }
        while(q--){
            ll b,y,r;
            cin>>b>>y>>r;
            int cur = 1;
            ll pos = lower_bound(x.begin() + 1,x.end(),y) - x.begin();
            vector<int> vis(n + 1);
            vector<int> dead(n + 1);
            DSU dsu(n);
            if(pos == n + 1){
                cout<<b<<' ';
                continue;
            }
            if(r < x[pos] - y){
                cout<<b<<' ';
                continue;
            }
            r -= x[pos] - y;
            if(b < a[pos]){
                cur = -1;
                vis[pos] = 1;
            }
            else{
                b += a[pos];
                vis[pos] = 1;
                dead[pos] = 1;
                if(pos != n) dsu.merge(pos + 1,pos);
            }
            int tmp = pos;
            bool fl = 1;
            while(r > 0){
                int nxt = pos + cur;
                // cout<<'\n'<<b<<' '<<pos<<' '<<nxt<<' '<<r<<'\n';
                if(nxt == 0 || nxt == n + 1){
                    cout<<b<<' ';
                    fl = 0;
                    break;
                }
                int rn = dsu.find(nxt);
                // cout<<"rn : "<<rn<<'\n';
                if(r < max(x[rn] - x[pos],x[pos] - x[rn])){
                    cout<<b<<' ';
                    fl = 0;
                    break;
                }
                r -= max(x[rn] - x[pos],x[pos] - x[rn]);
                pos = rn;
                if(b < a[rn]){
                    cur = -cur;
                    r -= max(x[tmp] - x[pos],x[pos] - x[tmp]);
                    pos = tmp;
                    if(r < 0){
                        cout<<b<<' ';
                        fl = 0;
                        break;
                    }
                    if(!dead[pos]){
                        if(a[pos] > b){
                            cout<<b<<' ';
                            fl = 0;
                            break;
                        }
                        else{
                            b += a[pos];
                            dead[pos] = 1;
                        }
                    }
                    vis[rn]++;
                    if(vis[rn] > 2){
                        cout<<b<<' ';
                        fl = 0;
                        break;
                    }
                }
                else{
                    b += a[rn];
                    vis[rn]++;
                    dead[rn] = 1;
                    if(rn + cur != 0 && rn + cur != n + 1){
                        dsu.merge(rn + cur,rn);
                    }
                }
            }
            if(fl){
                cout<<b<<' ';
            }
        }
        cout<<'\n';
    }
    return 0;
}
// g++ brave.cpp -o brave --std=c++14 -O2

/*
0 1
6 1
2 2 30 1 1 1
-6 -4 -2 0 2 4
2 -7 1000

6
*/