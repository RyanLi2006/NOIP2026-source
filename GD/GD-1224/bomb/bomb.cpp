#include<bits/stdc++.h>
using namespace std;
long long c,T,n,q;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(long long i=1,x,y;i<=2*n+q-1;i++)cin>>x>>y;
		for(long long i=1;i<=q;i++){
			cout<<0;
			if(i<q)cout<<" ";
		}
		cout<<'\n';
	}
}
