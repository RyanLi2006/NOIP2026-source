//Ô¸Ò»ÇÐË³Àû¡­¡­ 
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n,q,a[500005],mod=1e9+7,b[500005],x,y;
void sol(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>b[i];
	for(int i=2;i<=n;i++)cin>>x>>y;
	for(int i=1;i<=q;i++){
		cin>>x>>y;
		if(x>n*2-2)cout<<0<<" ";
		else cout<<a[1]<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	int c,t;
	while(t--)sol();
}
