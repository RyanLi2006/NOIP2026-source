#include<bits/stdc++.h>
#define int long long
#define pr pair<int,int>
#define tr tuple<int,int,int>
#define fi first
#define se second
using namespace std;
const int N=1;
int c,t,x,y;
inline int fit(int x,int y){
	return x+(y-x%y)%y;
}
inline void solve(){
	cin>>x>>y;
	if(x==y){
		cout<<x<<'\n';
		return;
	}
	if(x<y)swap(x,y);
	int d=x-y,res=x*y/__gcd(x,y);
	for(int i=1;i*i<=d;i++){
		if(d%i)continue;
		res=min(res,fit(x,i)*fit(y,i)/i);
		res=min(res,fit(x,d/i)*fit(y,d/i)/(d/i));
	}
	cout<<res<<'\n';
}
signed main(){
#ifndef XYZ
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
#endif
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}

