#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,k,ans;
int lcm(int x,int y){return x/__gcd(x,y)*y;}
void check(int x){
	int t=((x-a)%x+x)%x;
	ans=min(ans,lcm(a+t,b+t));
}
signed main(){
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b,ans=LLONG_MAX;
		if(a<b) swap(a,b); k=a-b;
		if(k==0){cout<<a<<'\n';continue;}
		for(int i=1;i*i<=k;i++) if(k%i==0)
			check(i),check(k/i);
		cout<<ans<<'\n';
	}
	return 0;
}