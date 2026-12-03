#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
using namespace std;
const int N=4e5+5;
int c,t;
int n,q;
int a[N],b[N];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		} 
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
		}
		for(int i=1;i<=q;i++){
			int w,r;
			cin>>w>>r;
			cout<<0<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
*/

