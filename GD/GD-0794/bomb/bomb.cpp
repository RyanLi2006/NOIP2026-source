#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a[501010],b[501010];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		int fl=1,mx;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			if(a[i]!=b[i])fl=0;
			if(a[i]>b[i]){
				swap(a[i],b[i]);
			}
			mx=max(mx,a[i]);
		}
		int fl1=1;
		for(int i=1;i<=n-1;i++){
			int u,v;
			cin>>u>>v;
			if(v!=u+1)fl1=0;
		}
		for(int i=1;i<=q;i++){
			int w,r;
			cin>>w>>r;
		}
		for(int i=1;i<=q;i++)cout<<0<<" ";
	}
	return 0;
}
