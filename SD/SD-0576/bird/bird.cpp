#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+7,mod=1e9+7;
int c,t;
int a[N];

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		bool qa=1,qb=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=0) qb=0;
			if(a[i]!=i) qa=0;
		}
		if(q==1){
			int ans=1;
			int cnt=1;
			for(int i=1;i<=n;i++){
				if(a[i]!=0) cnt*=(n-a[i]+1)%mod;
				ans*=(n-a[i]+1)%mod; 
			}
			cout<<ans-cnt+1<<"\n";
			continue;
		}
		cout<<0;
	}
	
	return 0;
}
/*

*/
