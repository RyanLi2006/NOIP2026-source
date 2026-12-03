#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,q,a[500005],x[500005],b[500005],y[500005],r[500005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for(ll i=1;i<=n;i++){
            cin >> a[i];
        }
        for(ll i=1;i<=n;i++){
            cin >> x[i];
        }
        for(ll i=1;i<=q;i++){
            cin >> b[i] >> y[i] >> r[i];
            ll wz=0;
            bool cx=1;
            for(ll j=1;j<=n;j++){
                if(x[j-1]<=y[i]&&y[i]<=x[j]){
                    wz=j;
                    if((r[i]-(x[j]-y[i])<0)||(a[j-1]>b[i]&&a[j]>b[i])){
                        wz=0;
                        break;
                    }
                    r[i]-=(x[j]-y[j]);
                    if(b[i]<a[j]){
                        cx=0;
                    }else{
                        b[i]+=a[j];
                    }
                    break;
                }
            }
            if(wz==0){
                cout << b[i] << " ";
                continue;
            }
            while(1<=wz&&wz<=n&&r[i]>0){
                if(cx){
                    wz++;
                    if(wz>n||(x[wz]-x[wz-1])>r[i]){
                        break;
                    }
                    r[i]-=(x[wz]-x[wz-1]);
                    if(b[i]<a[wz]){
                        cx=0;
                    }else{
                        b[i]+=a[wz];
                    }
                }else{
                    wz--;
                    if(wz<1||(x[wz+1]-x[wz])>r[i]){
                        break;
                    }
                    r[i]-=(x[wz+1]-x[wz]);
                    if(b[i]<a[wz]){
                        cx=1;
                    }else{
                        b[i]+=a[wz];
                    }
                }
            }
            cout << b[i] << " ";
        }
        cout << "\n";
    }
    return 0;
}
