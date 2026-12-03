#include <bits/stdc++.h>
#define For(i, a, b) for(int i = (a);i <= (b);++i)
#define _For(i, a, b) for(int i = (a);i >= (b);--i)
#define int long long
using namespace std;
const int maxn = 5e5 + 5;
int c, t;
int n, q;
int a[maxn], x[maxn];
int sum[maxn];
int b, y, r;

void solveC(int id){
    int sum = 0, ret = b;
    For(i, 1, n){
        if(x[i] - y > r)  break;
        if(sum + b >= a[i]){
            ret = sum + b + a[i];
            sum += a[i];
        }
        else  break;
    }
    cout<<ret;
    if(id != q)  cout<<" ";
}

signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        For(i, 1, n)  cin>>a[i];
        For(i, 1, n)  cin>>x[i];
        For(cnter, 1, q){
            cin>>b>>y>>r;
            if(c == 0 || c == 15 || c == 16 || c == 17){
                solveC(cnter);
                continue;
            }
            int getL = 0, getR = 0;
            if(y < x[1])  getL = 0, getR = 1;
            else if(y > x[n])  getL = n, getR = 0;
            else{
                For(i, 1, n){
                    if(x[i] < y && x[i + 1] > y)  getL = i;
                    if(x[i] > y && x[i - 1] < y)  getR = i;
                }
            }
            int cur = 0, del = 1;
            while(true){
                if(b < min(a[getL], a[getR]))  break;
                if(del == 1){
                    if(getR == 0)  break;
                    if(cur + x[getR] - y > r)  break;
                    cur += x[getR] - y;
                    y = x[getR];
                    if(b >= a[getR]){
                        b += a[getR];
                        if(getR == n)  break;
                        else  ++getR;
                    }
                    else  del = 0;
                }
                else{
                    if(getL == 0)  break;
                    if(cur + y - x[getL] > r)  break;
                    cur += y - x[getL];
                    y = x[getL];
                    if(b >= a[getL]){
                        b += a[getL];
                        if(getL == 1)  break;
                        else  --getL;
                    }
                    else  del = 1;
                }
            }
            cout<<b;
            if(cnter != q)  cout<<" ";
        }
        cout<<'\n';
    }
    cout.flush();
    return 0;
}
