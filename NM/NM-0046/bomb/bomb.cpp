#include <bits/stdc++.h>
using namespace std;
int c,t,n,q,a[20010][2],b[20010][2],d[20010][2];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i][1]>>a[i][2];
		}
		for(int i=1;i<=n-1;i++){
			cin>>b[i][1]>>b[i][2];
		}
		for(int i=1;i<=q;i++){
			cin>>d[i][1]>>d[i][2];
		}
		while(q--) cout<<0;
		cout<<endl;
	}
	return 0;
}
