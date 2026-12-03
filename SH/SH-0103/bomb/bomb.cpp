#include<bits/stdc++.h>
using namespace std;
int a[100010],b[100010],d[100010];
int main(){
	freopen("bomb.in","r",stdin); freopen("bomb.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;++i)
			cin>>a[i]>>b[i];
		sort(a+1,a+n+1);
		for(int i=1;i<n;++i){
			int u,v;
			cin>>u>>v;
		}
		for(int i=1;i<=q;++i){
			int x,y;
			cin>>x>>y;
			x++;
			cout<<a[n-x]<<" "; 
		} 
		cout<<endl;
	}
}
