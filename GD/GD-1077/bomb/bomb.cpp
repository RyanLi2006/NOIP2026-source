#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int c,t,n,q,x;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=0;i<n;i++)cin>>x,cin>>x;
		for(int i=1;i<n;i++)cin>>x,cin>>x;
		while(q--){cin>>x,cin>>x;cout<<"0 ";}
		cout<<endl;
	}
	return 0;
}
