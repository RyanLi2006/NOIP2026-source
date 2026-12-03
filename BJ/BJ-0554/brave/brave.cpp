#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
const int N = 5e5;
int n,q,a[N + 1],x[N + 1],minn[N + 1],sum[N + 1];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(int i = 1;i <= n;i++) cin>>a[i];
        for(int i = 1;i <= n;i++) cin>>x[i];
        if(C >= 15 && C <= 17){
            minn[0] = sum[0] = 0;
            for(int i = 1;i <= n;i++){
                sum[i] = sum[i - 1] + a[i];
                minn[i] = max(minn[i - 1],a[i] - sum[i - 1]);
            }
            while(q--){
                int b,y,t;
                cin>>b>>y>>t;
                int l = 1,r = n,ans = 0;
                while(l <= r){
                    int mid = (l + r) / 2;
                    if(minn[mid] <= b && x[mid] - y <= t)
                        ans = mid,l = mid + 1;
                    else r = mid - 1;
                }
                cout<<b + sum[ans]<<" ";
            }
            cout<<"\n";
        }
        else{
            while(q--){
                int b,y,t,op = 1;
                cin>>b>>y>>t;
                int l = lower_bound(x + 1,x + 1 + n,y) - x,r = l - 1,s = 0;
                while(s <= t){
                    if(op == 1){
                        if(r == n) break;
                        s += x[r + 1] - y;
                        y = x[r + 1];
                        if(s > t) break;
                        if(a[r + 1] <= b)
                            b += a[++r];
                        else{
                            op = 0;
                            if(l == 1) break;
                            s += y - x[l - 1];
                            y = x[l - 1];
                            if(s > t) break;
                            if(a[l - 1] <= b)
                                b += a[--l];
                            else break;
                        }
                    }
                    else if(op == 0){
                        if(l == 1) break;
                        s += y - x[l - 1];
                        y = x[l - 1];
                        if(s > t) break;
                        if(a[l - 1] <= b)
                            b += a[--l];
                        else{
                            op = 1;
                            if(r == n) break;
                            s += x[r + 1] - y;
                            y = x[r + 1];
                            if(s > t) break;
                            if(a[r + 1] <= b)
                                b += a[++r];
                            else break;
                        }
                    }
                }
                cout<<b<<" ";
            }
            cout<<"\n";
        }
    }
}
