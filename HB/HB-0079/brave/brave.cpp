#include<bits/stdc++.h>
using namespace std;

int a[5000009];
int x[5000009];

void solve(){
    int n,q;
    cin >> n >> q;
    //cerr << q << endl;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
    }
    for(int i = 1;i <= n;i++){
        cin >> x[i];
    }
    for(int kkk = 1;kkk <= q;kkk++){
        //cerr << kkk << endl;
        /*if(kkk == 4){
            cerr << "-------------------\n";
        }*/
        long long b,y,rr;
        cin >> b >> y >> rr;
        long long l = -1,r = n + 1;
        if(y < x[1]){
            l = -1;
            r = 1;
        } else if(y > x[n]){
            cout << b << ' ';
            continue;
        }
        for(int i = 1;i <= n;i++){
            if(x[i] < y && x[i + 1] > y){
                l = i;
                r = i + 1;
            }
        }
        bool fang = 1;
        int kill_cnt = 0;
        while(kill_cnt < n && rr > 0){
            //cerr << b << ' ' << l << ' ' << r << endl;
            if(l > 0 && r <= n){
                if(b < a[l] && b < a[r]){
                    break;
                }
            }
            if(fang){
                if(r > n){
                    break;
                }
                if(rr >= abs(y - x[r])){
                    rr -= abs(y - x[r]);
                    //y = x[r];
                    //r ++;
                    if(b >= a[r]){
                        b += a[r];
                        kill_cnt++;
                        y = x[r];
                        r ++;
                    } else {
                        y = x[r];
                        fang = 0;
                    }
                } else {
                    //cout << b << ' ';
                    break;
                }
            } else {
                if(l < 1){
                    break;
                }
                if(rr >= abs(y - x[l])){
                    rr -= abs(y - x[l]);
                    //y = x[l];
                    //l--;
                    if(b >= a[l]){
                        b += a[l];
                        kill_cnt++;
                        y = x[l];
                        l --;
                    } else {
                        y = x[l];
                        fang = 1;
                    }
                } else {
                    break;
                }
            }
        }
        cout << b << ' ';
    }
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--){
        solve();
        cout << endl;
    }
}