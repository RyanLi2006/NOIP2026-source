#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10,mod=1e9+7;
ll c,T,n,p,a[N],ndp[N];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        ndp[0]=0;
        for(int i=1;i<=n;i++){
            if(a[i]!=i) ndp[i]=ndp[i-1];
            for(int j=1;j<=i;j++){
                ndp[i]=(ndp[i]+ndp[i-j])%mod;
            }
        }
        cout<<ndp[n]%mod;
    }
    return 0;
}

