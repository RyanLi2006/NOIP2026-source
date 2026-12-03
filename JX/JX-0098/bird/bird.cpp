#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD=1e9+7;
const int maxn=5e3+5;
ll a[maxn],ans;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
int c,t;
cin>>c>>t;
while(t--){
        int n,p;
cin>>n>>p;
for(int i=1;i<=n;i++) cin>>a[i];
    while(n--){
        ans+=(a[n]*a[n]+MOD)%MOD;
    }
cout<<ans<<'\n';
}
return 0;
}
