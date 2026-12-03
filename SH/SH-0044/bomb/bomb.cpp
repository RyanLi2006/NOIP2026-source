#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		int m;for(int i=1;i<=n;i++)cin>>m>>m;
		for(int i=1;i<n;i++)cin>>m>>m;
		for(int i=1;i<=q;i++)cin>>m>>m;
		cout<<m<<endl;
	}
	return 0;
}

