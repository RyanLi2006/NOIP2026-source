#include<bits/stdc++.h>
#define int long long
#define mod 1000000007
using namespace std;
int n,p;
int c,t;
int a[5005]; 
int ans;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		ans=1;
		int b=0;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				b=i*j;
				int t=1;
				for(int k=1;k<=b;k++){
					t=(t*p)%mod;
				}
				//cout<<t<<endl; 
				ans=(ans+t)%mod;
			}
			
		}
		cout<<ans<<"\n";
	}
	return 0;
}

