#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 5e5 + 5;
ll c,t,n,q,a[N],x[N],b[N],y[N],r[N],num[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(ll i = 1;i <= n;i++){
            cin>>a[i];
        }
        for(ll i = 1;i <= n;i++){
            cin>>x[i];
        }
        for(ll i = 1;i <= q;i++){
            cin>>b[i]>>y[i]>>r[i];
            for(ll j = 1;j <= n;j++){
                if(x[j] >= y[i]){
                    num[i] = x[j];
                }
            }
        }
        for(ll i = 1;i <= q;i++){
            for(ll j = 1;j <= n;j++){
                if(x[j] >= y[i]){
                    num[i] = j;
                    break;
                }
            }
        }
        for(ll i = 1;i <= q;i++){
            if(y[i] > x[n]){
                continue;
            }
            else{
                while(r[i] > 0){
                    ll aflag[N];
                    memset(aflag,false,sizeof(aflag));
                    if(b[i] >= a[num[i]] && aflag[num[i]] == false){
                        b[i] += a[num[i]];
                        y[i] = x[num[i]];
                        aflag[num[i]] = true;
                        num[i]++;
                    }
                    else{
                        num[i]--;
                    }
                    r[i] -= x[num[i]] - y[i];
                }
            }
        }
        for(ll i = 1;i <= q;i++){
            cout<<b[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
