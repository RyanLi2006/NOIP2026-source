#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int c,t,n,p,a[5005],sum;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum+=a[i];
		}
		cout<<(sum+n*n*(1+n)/2)%mod<<'\n';
	}
	return 0;
}
