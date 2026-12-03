#include<bits/stdc++.h>
#define int long long
using namespace std;
const int LIM=1e5;
int c,T;int a,b;
int ggcd(int a,int b){
	if(b==0) return a;
	return ggcd(b,a%b);
}
int ans;
inline void upd(int i){
	if(i==0) return ;
	if(a%i==b%i){
		int x=a%i;
		if(x==0) return ;
		x=i-x;
		int u=a+x,v=b+x;
		ans=min(ans,u*v/ggcd(u,v));
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		int d=a-b;ans=a*b/ggcd(a,b);
		for(int i=1;i<=LIM;i++) upd(i);
		for(int i=1;i<=LIM;i++) upd((a-b)/i);
		cout<<ans<<'\n';
	}
	return 0;
} 
/*
0 1
63 1000000000
*/
