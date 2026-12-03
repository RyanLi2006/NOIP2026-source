#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int qpow(int a,int p){
    int res=a,sum=1;
    while(p>1){
        if(p%2==0){
            res=res*res%mod;
            p=p/2;
        }
        else{
            sum=sum*a%mod;
            p--;
        }
    }
    return sum*res%mod;
}
void sol1(){
    int n,p,ans=0;
    cin>>n>>p;
    cout<<(n-1)*n%mod/2<<endl;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        sol1();
    }

    return 0;
}