#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int c,t;
int a,b;
int ma;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		ma=0;
		for(int i=1;i<=n;i++){
			cin>>a>>b;
			ma=max(ma,b);
		}
		for(int i=1;i<n;i++) cin>>a>>b;
		while(q--){
			cin>>a>>b;
			if(a>=n-1) cout<<"0 ";
			else cout<<ma<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

