#include <bits/stdc++.h>
using namespace std;

int C,T;
constexpr int N = 5e5 + 5,Q = 6e5 + 5;
#define int long long
int n,q;
struct Monster{
    int x,a;
}mo[N];
struct Ask{
    int b,y,r,id;
    int ans;
}ask[Q],tmp[Q];

void scan(){
    cin >> n >> q;
    for(int i = 1;i <= n;i++) cin >> mo[i].a;
    for(int i = 1;i <= n;i++) cin >> mo[i].x;
    for(int i = 1;i <= q;i++){
        cin >> ask[i].b >> ask[i].y >> ask[i].r;
        ask[i].id = i;
    }
}
namespace FA{//O(q*n*logn);
    int x0[N];
    // unordered_map<int,bool> vis;
    bitset<N> vis;
    void main(){
        vis.reset();
        bool dir = true;
        for(int i = 1;i <= n;i++) x0[i] = mo[i].x;
        for(int i = 1;i <= q;i++){
            dir = true;
            if(ask[i].y > mo[n].x) {ask[i].ans = ask[i].b; continue;}
            int r = lower_bound(x0 + 1,x0 + n + 1,ask[i].y) - x0,l = r - 1;
            // printf("now q = %lld l = %lld r = %lld\n",i,l,r);
            while(ask[i].r > 0){
                // printf("-------now b = %lld y = %lld r = %lld dir = %d pre = %lld suf = %lld\n",ask[i].b,ask[i].y,ask[i].r,dir,l,r);
                if(dir){
                    // printf("going front\n");
                    if(r == n + 1 || ask[i].r < x0[r] - ask[i].y) {ask[i].ans = ask[i].b; break;}
                    // printf("can go\n");
                    ask[i].r -= x0[r] - ask[i].y;
                    ask[i].y = x0[r];
                    if(ask[i].b >= mo[r].a) ask[i].b += mo[r].a,r++;
                    else dir = false;
                    ask[i].ans = ask[i].b;
                }else{
                    // printf("going back\n");
                    if(l == 0 || ask[i].r < ask[i].y - x0[l]) {ask[i].ans = ask[i].b; break;}
                    // printf("can go\n");
                    ask[i].r -= ask[i].y - x0[l];
                    ask[i].y = x0[l];
                    if(ask[i].b >= mo[l].a) ask[i].b += mo[l].a,l--;
                    else dir = true;
                    ask[i].ans = ask[i].b;
                }
                // printf("-------now b = %lld y = %lld r = %lld dir = %d pre = %lld suf = %lld\n",ask[i].b,ask[i].y,ask[i].r,dir,l,r);
                if(ask[i].b < mo[l].a && ask[i].b < mo[r].a) break;
                // printf("~~~~~~~~~~~~~~~\n");
            }
        }
        for(int i = 1;i <= q;i++){
            cout << ask[i].ans;
            if(i != q) cout << ' ';
        }
            
        cout << '\n';
        return;
    }
}
namespace FC{
    bool cmp1(Ask e,Ask f){
        return e.r < f.r;
    }
    bool cmp2(Ask e,Ask f){
        return e.b < f.b;
    }
    bool cmp3(Ask e,Ask f){
        return e.id < f.id;
    }
    void init(){
        for(int i = 1;i <= q;i++) ask[i].ans = tmp[i].ans = 0;
    }
    void main(){
        init();
        for(int i = 1;i <= q;i++) ask[i].r -= mo[1].x - ask[i].y;
        for(int i = 1;i <= q;i++) if(ask[i].r < 0) ask[i].ans = ask[i].b;
        for(int i = 1;i <= q;i++) if(ask[i].r == 0) ask[i].ans = ask[i].b + (ask[i].b >= mo[1].a ? mo[1].a : 0);
        for(int i = 1;i <= q;i++) tmp[i] = ask[i];
        sort(ask + 1,ask + q + 1,cmp1);
        sort(tmp + 1,tmp + q + 1,cmp2);
        
        int r0=0,x0=0,p1=1,p2=1;
        for(int i = 1;i <= n;i++){
            // printf("now i = %lld p1 = %lld p2 = %lld\n",i,p1,p2);
            while(ask[p1].ans) p1++;
            while(tmp[p2].ans) p2++;
            // if(p1 >= q + 1 || p2 >= q + 1) break;
            if(i!=1)while(ask[p1].r < r0 + mo[i].x - mo[i-1].x && p1 <= q) {
                if(ask[p1].ans) {p1++;continue;}
                ask[p1].ans = x0+ask[p1].b; p1++;
            }
            while(tmp[p2].b + x0 < mo[i].a && p2 <= q) {
                if(tmp[p2].ans) {p2++;continue;}
                tmp[p2].ans = x0 + tmp[p2].b; p2++;
            }

            if(i != 1) r0 += mo[i].x - mo[i-1].x;
            x0 += mo[i].a;
        }
        // cerr << 666;
        sort(ask + 1,ask + q + 1,cmp3);
        sort(tmp + 1,tmp + q + 1,cmp3);
        for(int i = 1;i <= q;i++){
            int a1 = ask[i].ans,a2 = tmp[i].ans;
            if(a1 == 0 && a2 != 0) {ask[i].ans = a2;continue;}
            if(a2 == 0 && a1 != 0) {ask[i].ans = a1;continue;}
            if(a1 == 0 && a2 == 0){ask[i].ans = x0 + ask[i].b;continue;}
            ask[i].ans = min(a1,a2);
        }
        for(int i = 1;i <= q;i++){
            cout << ask[i].ans;
            if(i != q) cout << ' ';
        }
        cout << '\n';
    }
}
void solve(){
    scan();
    if(1 <= C && C <= 9) {FA::main();return;}
    if(15 <= C && C <= 17) {FC::main(); return;}
    FA::main();
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    // double tim = clock();
    cin >> C >> T;
    while(T--) solve();
    // cerr << (clock() - tim) / CLOCKS_PER_SEC << '\n';
    return 0;
}