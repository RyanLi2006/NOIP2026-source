#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[5005],c,t,n,b[5005],p,ans,d[5005];
const int mod = (int)1e9+7;
unordered_map<int,bool>qp;
int qmi(int x,int y){
    int res = 1;
    while(y){
        if(y&1){
            res=(res*x)%mod;
        }
        y>>=1;
        x=(x*x)%mod;
    }
    return res;
}
void solve1(int pos){
    if(pos>n){
        int bs= 13333;
        int m = 0;
        for(int i = 1;i<=n;i++){
            m = (m*bs+b[i])%mod;
        }
        if(!qp[m]){
            qp[m]=1;
            int o = 0;
            for(int i = 1;i<=n;i++){
                o+=b[i];
            }
            ans = (ans+qmi(p,o))%mod;
        }
        return;
    }
    solve1(pos+1);
    for(int l = 1;l<=d[pos];l++){
        for(int r = d[pos];r<=n;r++){
            vector<int>c(n+5,0);
            for(int i = 1;i<=n;i++){
                c[i]=b[i];
            }
            for(int k = l;k<=r;k++){
                b[k]=d[pos];
            }
            solve1(pos+1);
            for(int i = 1;i<=n;i++){
                b[i]=c[i];
            }
        }
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--){
        cin >> n >> p;
        for(int i = 1;i<=n;i++) cin >> a[i];
        if(c<=2){
            ans=0;
            for(int i = 1;i<=n;i++)b[i]=a[i],d[i]=i;
            solve1(1);
            while(next_permutation(d+1,d+1+n))solve1(1);
            cout << ans << '\n';
        }
        else{
            cout << qmi(n,n) << '\n';
        }
    }
    return 0;
}
// 4pts.
// I can't solve T2 T3 T4.
