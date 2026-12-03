#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[5100];
const int mod=1e9+7;
int c,t;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,p;
		cin>>n>>p;
		int ans=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]==0){
				ans=ans*(n+1)%mod;
			}
			else{
				ans=ans*n%mod;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}

