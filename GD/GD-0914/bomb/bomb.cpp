#include <bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while (t--){
		int n,q,a[40005],b[40005];
		cin>>n>>q;
		for (int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		int flag=0;
		for (int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
		}
		sort(a+1,a+n+1);
		for (int i=1;i<=q;i++){
			int w,r;
			cin>>w>>r;
			int ans=0;
			for (int j=1;j<=n-w;j++){
				ans+=a[j];
			}
			cout<<ans<<" ";
		}
		cout<<endl;
	}
	return 0;
}
