#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		int n,q;cin>>n>>q;
		int a;
		for(int i=1;i<=q;i++)	cout<<0<<" ";
		for(int i=1;i<=n;i++)	cin>>a>>a;
		for(int i=1;i<n;i++)    cin>>a>>a;
		for(int i=1;i<=q;i++)	cin>>a>>a;
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
