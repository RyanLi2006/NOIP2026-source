#include<bits/stdc++.h>
using namespace std;
int c,t;
long long n,q,a[200010],b[200010],g[200010],d[200010],w[200010],r[200010]; 
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			cin>>g[i]>>d[i];
		}
		for(int i=1;i<=q;i++){
			cin>>w[i]>>r[i];
		}
		for(int i=1;i<=q;i++){
			cout<<a[i]<<" ";
		}
	}
	return 0;
 } 
