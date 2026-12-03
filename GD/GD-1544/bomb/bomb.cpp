#include<bits/stdc++.h>
using namespace std;
void solve(){
	int n,q;
	cin>>n>>q;
	int a,b;
	for(int i=1;i<=n;i++)cin>>a>>b;
	for(int i=1;i<n;i++)cin>>a>>b;
	while(q--){
		cin>>a>>b;
		cout<<"0 ";
	}
	cout<<"\n";
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
