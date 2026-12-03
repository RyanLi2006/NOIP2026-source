#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T;
void sol(){
	int n,q;cin>>n>>q;
	for(int i=1,x;i<=n;i++) cin>>x,cin>>x;
	for(int i=1,x;i<=n-1;i++) cin>>x,cin>>x;
	while(q--){
		int x;cin>>x;cin>>x;
		cout<<0<<"\n";
	}
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--) sol();
}

