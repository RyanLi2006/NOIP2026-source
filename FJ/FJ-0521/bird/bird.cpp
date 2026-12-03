#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ulp(i,a,b) for(int i=a;i<=b;i++)
const int mod=1e9+7;
int c,t,n,p;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		int a,ans=1;
		ulp(i,1,n)cin>>a;
		int cnt=1;
		ulp(i,1,n*n){
			cnt=cnt*p%mod;
			ans=(ans+cnt)%mod;
		}
		cout<<ans<<"\n";
	}
}
