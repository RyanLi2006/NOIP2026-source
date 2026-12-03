#include <bits/stdc++.h>
using namespace std;
#define int long long
int C,T,x,y,ans;
void solve1(){
	while(T--){
		cin>>x>>y;
		cout<<x*y<<"\n";
	}
}
int Gcd(int x,int y){if(y==0){return x;}return Gcd(y,x%y);}
int k(int x,int y){return x*y/Gcd(x,y);}
void solve2(){
	while(T--){
		cin>>x>>y;
		if(y<x){int u=x;x=y,y=u;}
		ans=k(y,x);
		for(int i=1;x+i<=y;++i){
			ans=min(ans,k(y+i,x+i));
		}
		cout<<ans<<"\n";
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	if(C>=10&&C<=12) solve1();
	else solve2();
	return 0;
}
