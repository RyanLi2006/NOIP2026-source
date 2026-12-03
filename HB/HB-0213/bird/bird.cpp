#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5005;
const int mod = 10e9+7;
ll c,t,n,p;
ll a[N],ans = 0,cnt=0;
ll b[N];
void carry(){
    for(int i = 1;i<=n;i++){

        for(int l = 1;l<=i;l++){
            for(int r = i;r<=n;r++){

                for(int j = l;j<=r;j++){
                    b[j]=a[j]+i;
                }
                for(int j = 1;j<=n;j++){
                    cnt+=b[j]%mod;
                }
                ans+=pow(p,cnt);
                ans%=mod;
            }
        }
    }
    cout<<ans<<"\n";

}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i = 1;i <= n;i++){
            cin>>a[i];
            b[i] = a[i];
        }
        carry();
    }
    return 0;
}
