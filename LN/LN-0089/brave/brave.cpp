#include <bits/stdc++.h>
using namespace std;
int c,t,n,q;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        int a[n+3],x[n+3],d[n+3],f[n+3],b,y,r;
        for(int i=1;i<=n;i++){
            cin >> a[i];
            d[i]=a[i]-a[i-1];
        }
        for(int j=1;j<=n;j++){
            cin >> x[j];
            a[j]+=a[j-1];
            f[n-j+1]=-d[j];
        }
        while(q--){
            cin >> b >> y >> r;
            if(y>x[n]){
                cout << b << " ";
                continue;
            }
            int ri,l=lower_bound(x+1,x+1+n,y)-x-1,fl=1,now;
            while(r>0){
                if(fl==1){
                    now=lower_bound(d+1,d+1+n,b)-d;
                    if(now>=n+1){
                        b+=(a[ri]-a[l]);
                        break;
                    }
                    if(x[now]>y+r){
                        now=lower_bound(x+1,x+1+n,y+r)-x;
                        b+=(a[now]-a[ri]);
                        break;
                    }
                    else{
                        fl=0;
                        b+=(a[now]-a[ri]);
                        r-=(x[now]-y);
                        y=x[now];
                        ri=now;
                    }
                }
                else{
                    now=lower_bound(f+1,f+1+n,b)-f;
                    if(now>=n+1){
                        b+=(a[l]-a[n-now+1]);
                        break;
                    }
                    if(x[n-now+1]<y-r){
                        now=lower_bound(x+1,x+1+n,y-r)-x-1;
                        b+=(a[l]-a[n-now+1]);
                        break;
                    }
                    else{
                        fl=1;
                        b+=(a[l]-a[n-now+1]);
                        r-=(y-x[n-now+1]);
                        y=x[n-now+1];
                        l=n-now+1;
                    }
                }
            }
            cout << b << " ";
        }
        cout << "\n";
    }
    return 0;
}