#include<bits/stdc++.h>
using namespace std;
int c,t;

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		vector<vector<int>> ab(n+1,vector<int>(2));
		vector<vector<int>> uv(n+1,vector<int>(2));
		vector<vector<int>> wr(q+1,vector<int>(2));
		for(int i=1;i<=n;i++)cin>>ab[i][0]>>ab[i][1];
		for(int i=1;i<n;i++)cin>>uv[i][0]>>uv[i][1];
		for(int i=1;i<=q;i++)cin>>wr[i][0]>>wr[i][1];
		for(int i=1;i<q;i++){
			cout<<ab[i][0]<<" ";
		}
		cout<<wr[1][1]<<'\n';
	}
	return 0;
}
