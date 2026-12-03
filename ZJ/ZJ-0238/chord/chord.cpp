//lang bei AFO
//Luogu:Awatesolo
//OI has given me a better life,I don`t need more.
#include<bits/stdc++.h>
using namespace std;
#define int long long
int lcm(int x,int y){
	return x*y/__gcd(x,y);
}
int zs(int x){
	if(x==1) return 0;
	for(int i=2;i*i<=x;i++){
		if(x%i==0) return 0;
	}
	return 1;
}
void solve(){
	int a,b;
	cin>>a>>b;
	if(a<b) swap(a,b);
	int cz=a-b;
	if(cz==0||b==1){
		cout<<a<<'\n';
		return;
	}
	if(zs(cz)){
		int x=cz-b%cz;
		cout<<lcm(a+x,b+x)<<'\n';
		return ;
	}
	int ans=lcm(a,b);
	int p=cz;
	for(int x=1;x<=cz;x++){
		ans=min(ans,lcm(a+x,b+x));
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000
*/