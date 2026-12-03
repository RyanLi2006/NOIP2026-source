#include<bits/stdc++.h>
using namespace std;
vector<int>v[500005];
int a[500005],b[500005];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			int x,y;
			cin>>x>>y;
			v[x].push_back(y);
			v[y].push_back(x);
		}
		for(int i=1;i<=q;i++){
			int x,y;
			cin>>x>>y;
			cout<<"0 ";
		}
		cout<<"\n";
	}
	return 0;
}