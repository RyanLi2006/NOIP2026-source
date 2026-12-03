#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5+5;
ll c,t,n,q,a[N],x[N],b,y,r, k;
ll f, f1, f2;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for(int i = 1; i <= n; i++) cin >> a[i];//攻击力
        for(int i = 1; i <= n; i++) cin >> x[i];//坐标
        while(q--) {
            cin >> b >> y >> r;//攻击力 坐标 时间
            if(y > x[n]){
                cout << b << " ";
                continue;
            }
            for(int i = 1;i <= n; i++){
                if(x[i] >= y){
                    k = i;
                    break;
                }
            }
            f = 1;
            f1=f2=0;
            while(r > 0){
                r = r-abs(x[k]-y);
                if(r < 0 || k > n || k < 1|| (f1==1&&f2==1)) break;
                if(b >= a[k]){
                   b += a[k];
                   if (f == 1) f1 = 0;
                   else f2 =0; 
                } 
                else {
                    if(f == 1) f2 =1;
                    else f1 =1;
                    f = -f;
                }
                y = x[k], k += f;
            }
            cout << b << " ";
        }
        cout << '\n';
        for(int i = 1;i <= n; i++) a[i]=x[i]=0;
    }
    return 0;
}