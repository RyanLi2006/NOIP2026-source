#include<bits/stdc++.h>
using namespace std;
#define int long long
bool s;
const int N = 5e5+5;
int n,q;
int a[N],sum[N];
int x[N];
signed to[35][N],fr[35][N];

void sol(){
    cin >> n >> q;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
        sum[i] = sum[i-1]+a[i];
    }
    for(int i = 1;i <= n;i++){
        cin >> x[i];
    }
    for(int j = 0;j <= 32;j++){
        for(int i = n;i >= 1;i--){
            if(a[i] >= (1ll<<j) || i == n){
                to[j][i] = i;
            }
            else{
                to[j][i] = to[j][i+1];
            }
        }
        for(int i = 1;i <= n;i++){
            if(a[i] >= (1ll<<j) || i == 1){
                fr[j][i] = i;
            }
            else{
                fr[j][i] = fr[j][i-1];
            }
        }
    }
    a[0] = a[n+1] = 1e10;
    while(q--){
        int b,y,r;
        int fl = 1;
        cin >> b >> y >> r;
        int np = y;
        y = lower_bound(x+1,x+1+n,y)-x;
        int nl = y,nr = y-1;
        int hav = 0;
        while(1){
            if(nr == n && fl == 1){
                break;
            }
            if(nl == 1 && fl == 0){
                break;
            }
            if(a[nr+1] > b && a[nl-1] > b){
                break;
            }
            while(b >= (1ll<<(hav+1)) && hav < 32){
                hav++;
            }
            int t = 0;
            if(fl){
                t = to[hav][nr+1];
                if(t == nr+1 && a[t] > b){
                    fl = 0;
                    if(x[t]-np > r){
                        break;
                    }
                    r -= x[t]-np;
                    np = x[t];
                }
                else if(a[t] <= b){
                    if(x[t]-np > r){
                        int p = upper_bound(x+1,x+1+n,np+r)-x-1;
                        if(p > nr){
                            b += sum[p]-sum[nr];
                        }
                        break;
                    }
                    r -= x[t]-np;
                    np = x[t];
                    b += sum[t]-sum[nr];
                    nr = t;
                }
                else{
                    if(x[t-1]-np > r){
                        int p = upper_bound(x+1,x+1+n,np+r)-x-1;
                        if(p > nr){
                            b += sum[p]-sum[nr];
                        }
                        break;
                    }
                    r -= x[t-1]-np;
                    np = x[t-1];
                    b += sum[t-1]-sum[nr];
                    nr = t-1;
                }
            }
            else{
                t = fr[hav][nl-1];
                if(t == nl-1 && a[t] > b){
                    fl = 1;
                    if(np-x[t] > r){
                        break;
                    }
                    r -= np-x[t];
                    np = x[t];
                }
                else if(a[t] <= b){
                    if(np-x[t] > r){
                        int p = lower_bound(x+1,x+1+n,np-r)-x;
                        if(p < nl){
                            b += sum[nl-1]-sum[p-1];
                        }
                        break;
                    }
                    r -= np-x[t];
                    np = x[t];
                    b += sum[nl-1]-sum[t-1];
                    nl = t;
                }
                else{
                    if(np-x[t+1] > r){
                        int p = lower_bound(x+1,x+1+n,np-r)-x;
                        if(p < nl){
                            b += sum[nl-1]-sum[p-1];
                        }
                        break;
                    }
                    r -= np-x[t+1];
                    np = x[t+1];
                    b += sum[nl-1]-sum[t];
                    nl = t+1;
                }
            }
        }
        cout << b << " ";
    }
    cout << '\n';
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int __,_;
    cin >> __ >> _;
    while(_--){
        sol();
    }
}
