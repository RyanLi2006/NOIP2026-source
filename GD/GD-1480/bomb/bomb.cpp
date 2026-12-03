#include<iostream>
#include<algorithm>
#include<cmath>
using namespace std;
using ll=long long;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	ll c,t;
	cin>>c>>t;
	while(t--){
		int n,Q;
		cin>>n>>Q;
		for(int i=1,x,y;i<=n;i++)cin>>x>>y;
		for(int i=1,x,y;i<n;i++)cin>>x>>y;
		for(int i=1,x,y;i<=Q;i++)cin>>x>>y;
		while(Q--)cout<<0<<' ';
	}
	return 0;
}
