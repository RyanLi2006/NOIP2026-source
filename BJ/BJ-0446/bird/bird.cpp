#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 1e9 + 7;
ll c,t,p;
int n,a[5005],b[5005][5005];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        ll ans = 0,cnt = 0;
        int maxa = INT_MIN;
        cin>>n>>p;
        for(int i = 1;i <= n;i++){
            cin>>a[i];
            maxa = max(maxa,a[i]);
            cnt += a[i];
        }
        bool flag0 = true;
        for(int i = 1;i <= n;i++){
            if(a[i] != 0){
                flag0 = false;
                break;
            }
        }
        if(flag0 = false){
            ans = pow(n,cnt) - pow(maxa,n);
        }
        cout<<ans<<endl;
    }
    return 0;
}
