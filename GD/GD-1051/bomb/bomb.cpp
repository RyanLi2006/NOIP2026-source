#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int n,m,x,y,sum;
void solve(){
	cin>>n>>m;
	sum=0;
	for(int i=1;i<=n;i++)
	{
		cin>>x>>y;
		sum+=y;
	}
	for(int i=1;i<n;i++)
		cin>>x>>y;
	while(m--){
		cin>>x>>y;
		cout<<sum<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int T;
	cin>>T>>T;
	while(T--)solve();
	return 0;
}
