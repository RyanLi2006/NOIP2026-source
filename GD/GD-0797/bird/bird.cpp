#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5;
const int mod=1e9+7; 
int _,t;
int a[N];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>_>>t;
	while(t--){
		int n,p;
		cin>>n>>p;
		int ans=p;
		bool A=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=i) A=0;
		}
		for(int i=1;i<=3;i++){
			for(int j=1;j<=3;j++){
				for(int k=1;k<=3;k++){
					int cnt=i+j+k;
					for(int sum=1;sum<=cnt;sum++){
						ans=(ans*p)%mod;
					}
				}
			}
		}
		cout<<ans;
	}
	return 0;
}
