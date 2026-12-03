#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,mod=1e9+7;
int a[N];
int n,p;
int quick_pow(int a,int b){
	int ans=1;
	while(b){
		if(b%2==1) ans=(ans*a)%mod;
		a=(a*a)%mod;
		b/=2;
	}
	return ans;
}
void solve1(){
	
	return ;
}
void solve2(){
	
	return ;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int id,T;
	cin>>id>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(id==1||id==2) solve1();
		if(id==3) solve2();
	}
	return 0;
}