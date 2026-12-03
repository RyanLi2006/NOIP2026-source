#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		init();
		for(ll i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(ll i=1,u,v;i<n;i++){
			cin>>u>>v;
			e[u].eb(v),e[v].eb(u);
		}
		if(c<=2){sub1();continue;}
	}
	return 0;
}
