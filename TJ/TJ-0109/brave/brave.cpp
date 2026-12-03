#include <bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while (t--){
		int n,q,a[2005],x[2005],b[100005],y[100005],r[100005];
		cin>>n>>q;
		for (int i=1;i<=n;i++){
			cin>>a[i];
		}
		for (int i=1;i<=n;i++){
			cin>>x[i];
		}
		for (int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
			cout<<b[i]<<" ";
		}
		cout<<endl;
	}
	return 0;
}
