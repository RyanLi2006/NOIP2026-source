#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
const int MAXN = 500005;
int C,T,n,Q,a[MAXN],stkr[MAXN],op1[MAXN],op2[MAXN],op3[MAXN],B[MAXN],Y[MAXN],stkl[MAXN];
long long s[MAXN],X[MAXN],R[MAXN],ans[MAXN];
vector <int> qr[MAXN];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> C >> T;
    while(T--){
        cin >> n >> Q;
        //if(T == 6){
            //cout << n << ' ' << Q << '\n';
        //}
        for(int i = 1;i <= n;i++){
            cin >> a[i];
            //if(T == 6){
                //cout << a[i] << ' ';
            //}
            s[i] = s[i - 1] + a[i];
        }
        //if(T == 6) cout << '\n';
        for(int i = 1;i <= n;i++){
            cin >> X[i];
            //if(T == 6){
                //cout << X[i] << ' ';
            //}
            qr[i].clear();
        }
        //if(T == 6) cout << '\n';
        int rtop = 0;
        for(int i = n;i;i--){
            op1[i] = rtop;
            while(rtop && a[i] - s[i - 1] >= a[stkr[rtop]] - s[stkr[rtop] - 1]){
                rtop--;
            }
            op2[i] = rtop + 1;
            op3[i] = stkr[rtop + 1];
            stkr[++rtop] = i;
        }
        for(int i = 1;i <= Q;i++){
            cin >> B[i] >> Y[i] >> R[i];
            //if(T == 6){
                //cout << B[i] << ' ' << Y[i] << ' ' << R[i] << '\n';
            //}
            int ps = lower_bound(X + 1,X + 1 + n,Y[i]) - X;
            if(ps > n){
                ans[i] = B[i];
                continue;
            }
            qr[ps].push_back(i);
        }
        int ltop = 0;
        for(int i = 1;i <= n;i++){
            for(int j = 0;j < qr[i].size();j++){
                int id = qr[i][j],lnow = i - 1,rnow = i;
                int pre = Y[id];
                long long rem = R[id];
                bool flag = 0;
                for(int o = 1;;o ^= 1){
                    if(o){
                        int l = 1,r = rtop,res = 0;
                        while(l <= r){
                            int mid = (l + r) >> 1;
                            if(B[id] - s[lnow] < a[stkr[mid]] - s[stkr[mid] - 1]){
                                res = mid;
                                l = mid + 1;
                            }
                            else{
                                r = mid - 1;
                            }
                        }
                        if(res && stkr[res] == rnow && flag){
                            break;
                        }
                        int ps = upper_bound(X + 1,X + 1 + n,pre + rem) - X;
                        if(!res || ps <= stkr[res]){
                            rnow = max(rnow,ps);
                            break;
                        }
                        rnow = stkr[res];
                        rem -= X[stkr[res]] - pre;
                        pre = X[stkr[res]];
                    }
                    else{
                        int l = 1,r = ltop,res = 0;
                        while(l <= r){
                            int mid = (l + r) >> 1;
                            if(B[id] + s[rnow - 1] < a[stkl[mid]] + s[stkl[mid]]){
                                res = mid;
                                l = mid + 1;
                            }
                            else{
                                r = mid - 1;
                            }
                        }
                        if(res && stkl[res] == lnow && flag){
                            break;
                        }
                        int ps = lower_bound(X + 1,X + 1 + n,pre - rem) - X - 1;
                        if(!res || ps >= stkl[res]){
                            lnow = min(lnow,ps);
                            break;
                        }
                        lnow = stkl[res];
                        rem -= pre - X[stkl[res]];
                        pre = X[stkl[res]];
                    }
                    flag = 1;
                }
                ans[id] = B[id] + s[rnow - 1] - s[lnow];
            }
            while(ltop && a[i] + s[i] >= a[stkl[ltop]] + s[stkl[ltop]]){
                ltop--;
            }
            stkl[++ltop] = i;
            rtop = op1[i];
            stkr[op2[i]] = op3[i];
        }
        for(int i = 1;i <= Q;i++){
            cout << ans[i] << ' ';
        }
        cout << '\n';
    }
    return 0;
}
