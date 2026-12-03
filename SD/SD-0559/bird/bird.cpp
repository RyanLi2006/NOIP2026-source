#include<bits/stdc++.h>
using namespace std;
long long c,t,a[5005],sum=0,ans=0,mod=1e9+7;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		sum=0;
		ans=0;
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum+=a[i];
		}
		for(int i=1;i<=sum;i++){
			long long k=pow(p,i);
			ans=(ans+k%mod)%mod;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
