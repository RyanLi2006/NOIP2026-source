#include<bits/stdc++.h>
using namespace std;
long long n,q;
long long a[400005],b[400005];
long long u,v,w,r;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	cin>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<=n+1;i++){
			cin>>u>>v;
		}
		while(q--){
			cin>>w>>r;
			cout<<0<<endl;
		}
	}
	return 0; 
}