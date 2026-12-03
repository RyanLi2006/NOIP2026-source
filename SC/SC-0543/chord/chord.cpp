#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,ans,T,n,m,ans2;
int gcd(int x,int y){
	if(!y)return x;
	return gcd(y,x%y);
}
int lcm(int x,int y){
	int t=x/gcd(x,y);
	return t*y;
} 
void check(int n,int m,int t){
	int v=n/t,g=t;
	g*=v;
	if(g<n)g+=t;
	t=g;
	ans=min(ans,lcm(t,m+(t-n)));
	return ;
}
signed main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		int l=min(n,m),r=max(n,m);
		n=l;m=r;
		int t=m-n;
		if(t<=1)cout<<lcm(n,m)<<'\n';
		else{
			ans=lcm(n,m);
			for(int i=1;i*i<=t;i++)
				if(t%i==0)check(n,m,i),check(n,m,t/i);
			cout<<ans<<'\n';
		}
	}
	return 0;
}