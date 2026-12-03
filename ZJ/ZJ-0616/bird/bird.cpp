#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7,N=5005;
int c,t,n,p,a[N],pre[N];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		int sum=0;
		for(int i=1;i<=n;i++){
			int ans=1;
			pre[i]+=a[i];
			for(int j=1;j<=pre[i];j++){
				ans*=p;
				ans%=mod;
			}
			sum+=ans;
		}
		cout<<sum<<"\n";
	}
	return 0;
}
