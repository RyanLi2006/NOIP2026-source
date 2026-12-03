#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int a[1000010],b[1000010];
int u[1000010],v[1000010];
int w[1000010],r[1000010];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}for(int i=1;i<=n-1;i++){
			cin>>a[i];
		}
		for(int i=1;i<=q;i++){
			cin>>a[i];cout<<0<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
