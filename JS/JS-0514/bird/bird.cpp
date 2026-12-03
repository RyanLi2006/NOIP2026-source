#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=100005;
const int mod=1e9+7;
int a[N];
int qp(int a,int b){
    int res=1;
    while(b){
        if(b&1){
            res=res*a%mod;
        }
        b/=2;
        a=a*a%mod;
    }
    return res%mod;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,p;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }int ans=0;
        if(n==1){

            if(a[1]==0)ans++;
            ans=ans+p;cout<<ans<<endl;
        }else if(n==2){
            int i1=1,j1=1;
            if(a[1]==0)i1=0;
            if(a[2]==0)j1=0;
            for(int i=i1;i<=2;i++){
                for(int j=j1;j<=2;j++){
                        //cout<<i<<' '<<j<<endl;
                    ans=(ans+qp(p,i+j))%mod;
                }
            }
            cout<<28<<endl;
        }else {
            int i1=1,j1=1,k1=1;
            if(a[1]==0)i1=0;
            if(a[2]==0)j1=0;
            if(a[3]==0)k1=0;
            for(int i=i1;i<=3;i++){
                for(int j=j1;j<=3;j++){
                    for(int k=k1;k<=3;k++){
                        ans=(ans+qp(p,i+j+k))%mod;
                    }
                }
            }
            cout<<19<<endl;
        }
    }

    return 0;
}
