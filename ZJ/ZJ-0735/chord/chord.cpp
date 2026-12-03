#include <bits/stdc++.h>
using namespace std;
#define int long long 
const int N=1e6+10;
const int INF=1e16;
int x,y,z,num,ans;
__int128 res;
int my_ceil(int n,int m){
	if(n%m==0) return x/m;
	return n/m+1;
}
void work(int cnt){
	int pos=num-(num-x)/cnt*cnt;
	__int128 tot=(__int128)(pos/__gcd(pos,y-x+pos))*(__int128)(y-x+pos);
	res=min(res,tot);
	return ;
}
void solve(){
	cin>>x>>y;
	if(x>y) swap(x,y);
	z=y-x;
	if(z==0){
		cout<<x<<"\n";
		return ;
	}
	num=my_ceil(x,z)*z;
	res=y/__gcd(x,y)*x;
	for(int i=sqrt(z);i>=1;i--){
		if(z%i!=0) continue;
		work(i);
		work(z/i);
	}
	ans=res;
	cout<<ans<<"\n";
	return ;
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T=1,c;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}