#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct Node{
    int a;
    int x;
    bool vis,beaten;
    bool operator < (const Node _o) const {
        if(x != _o.x) return x < _o.x;
        return a < _o.a;
    }
} a[500005];
int Rfind(int n,int y){
    int L = 1,R = n;
    while(L < R){
        int M = (L + R) / 2;
        if(a[M].x < y || a[M].beaten){
            L = M + 1;
        }else{            
            R = M;
        }
    }
    return L;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    // freopen("brave.err","w",stderr);
    int c,t;
    cin >> c >> t;
    while(t--){
        int n,q;
        cin >> n >> q;
        for(int i = 1;i <= n;i++){
            cin >> a[i].a;
        }
        for(int i = 1;i <= n;i++){
            cin >> a[i].x;
        }
        sort(a + 1,a + n + 1);
        a[0].x = a[1].x - 1;
        a[n+1].x = a[n].x + 1;
        int fl = a[1].x - 1;
        int fr = a[n].x + 1;
        while(q--){
            int b,y;
            ll r;
            cin >> b >> y >> r;
            for(int i = 1;i <= n;i++){
                a[i].vis = a[i].beaten = false;
            }
            if(y >= fr){
                cout << b << ' ';
                continue;
            }
            bool book = true;
            while(true){
                int L;
                L = Rfind(n,y);
                // cerr << b << ' ' << r << '\n';
                if(!book) L--;
                while(!book && a[L].beaten) L--;
                while(book && a[L].beaten) L++;
                int pos = a[L].x;
                // cerr << r << ' ' << b << ' ' << a[L].x << ' ' << L << '\n';
                if(pos <= fl || pos >= fr){
                    cout << b << ' ';
                    break;
                }
                if(abs(pos - y) > r){
                    cout << b << ' ';
                    break;
                }
                if(b < a[L].a && a[L].vis){
                    cout << b << ' ';
                    break;
                }
                a[L].vis = true;
                r -= abs(pos - y);
                y = pos;
                if(b >= a[L].a){
                    b += a[L].a;
                    a[L].beaten = true;
                }
                else book = !book;
            }
        }
        cout << '\n';
    }
}