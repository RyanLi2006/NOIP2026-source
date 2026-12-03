#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
const int N=5500;
int c,t,n,p,a[N];
int quick_pow(int x,int y){
	int ans=1;
	while(y!=0){
		if(y&1) ans=ans*x%mod;
		x=x*x%mod;
		y>>=1;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		int ans=0;
		for(int i=1;i<n;i++){
			ans+=quick_pow(i);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
