#include<bits/stdc++.h>
using namespace std;
int main(){	
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);

	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	int c,t;
	cin>>c>>t;
	
	int ans=0;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=0;i<n;i++){
			int a,b;
			cin>>a>>b;
			ans+=min(a,b);
		}
		cout<<ans<<" ";
		for(int i=0;i<n;i++){
			int a,b;
			cin>>a>>b;
			ans+=min(a,b);
		}
		cout<<ans<<" ";
	}
	
	return 0;
} 
