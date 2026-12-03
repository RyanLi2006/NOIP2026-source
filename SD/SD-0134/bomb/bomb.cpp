#include<bits/stdc++.h>
using namespace std;
int a[200010],b[200010];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t,n,q;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1,u,v;i<n;i++)cin>>u>>v;
		sort(b+1,b+n+1,greater<int>());
		for(int i=1,w,r;i<=q;i++){
			cin>>w>>r;
			if(w<n)cout<<b[w+1]<<' ';
			else cout<<"0 ";
		}
	}
	return 0;
}

