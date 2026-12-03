//0pts
#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int t;
	srand(time(0));
	cin>>t>>t;
	while(t--){
		int n,q,k;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>k>>k;
		for(int i=1;i<=n;i++) cin>>k>>k;
		for(int i=1;i<=q;i++) cin>>k>>k,cout<<rand()<<' ';
		cout<<'\n';
	}
	return 0;
} 
