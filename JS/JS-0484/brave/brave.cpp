#include <bits/stdc++.h>
using namespace std;
struct node {
    int a, x;
}mw[500010];
int ans[500010];
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c, t;
    cin >> c >> t;
    while(t--){
        int n, q;
        cin >> n >> q;
        for(int i = 1; i <= n; i++)cin >> mw[i].a;
        for(int i = 1; i <= n; i++)cin >> mw[i].x;
        int mxx = mw[n].x, mnx = mw[1].x;
        for(int j = 1; j <= q; j++){
            int b, y, s;
            int d = 1;
            cin >> b >> y >> s;
            ans[j] = b;
            int l = -1, r = n + 1;
            for(int i = 1; i <= n; i++){
                if(mw[i].x > y){
                    l = i - 1;
                    r = i;
                    break;
                }
            }
            while((r <= n && d == 1) || (l >= 1 && d == -1)){
                if(mw[l].a > b && mw[r].a > b)break;
                if(d == 1){
                    s = s - (mw[r].x - y);
                    if(s < 0)break;
                    else {
                        if(b >= mw[r].a){
                            b += mw[r].a;
                            ans[j] = b;
                            y = mw[r].x;
                            r++;
                        }
                        else {
                            d = -1;
                            y = mw[r].x;
                        }
                    }
                }
                else {
                    s = s - (y - mw[l].x);
                    if(s < 0)break;
                    else {
                        if(b >= mw[l].a){
                            b += mw[l].a;
                            ans[j] = b;
                            y = mw[r].x;
                            l--;
                        }
                        else {
                            d = 1;


                            y = mw[l].x;
                        }
                    }
                }
            }
        }
        for(int j = 1; j <= q; j++)cout << ans[j] << ' ';
        cout << endl;
    }
    return 0;
}
