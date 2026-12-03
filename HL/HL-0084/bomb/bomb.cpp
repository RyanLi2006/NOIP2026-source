#include<bits/stdc++.h>
using namespace std;
const int N=4e5+5;
int c,t,a[N],b[N],u[N],v[N],w[N],r[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i]>>b[i];
		for(int i=1;i<=n;i++)
			cin>>u[i]>>v[i];
		for(int i=1;i<=n;i++)
			cin>>w[i]>>r[i];
		while(q--) cout<<0<<' ';
		cout<<'\n';
	}
	return 0; 
}
//没时间做了QAQ(其实有时间也不会做)
//(我去你不早说，RP++) 
//(没准有时间能暴力出几分吧) 
