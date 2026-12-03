#include<bits/stdc++.h>
using namespace std;
#define int long long
/*
作差，枚举因数，gcd的所有可能值
跳到那里算lcm再取最小值 
但是不一定能跳到，不管了直接跳 
*/
int c,t,a,b;
int p[200005];
int lcm(int a,int b){
	return a*b/__gcd(a,b);
}
void solve(){
	cin>>a>>b;
	if(a>b)
		swap(a,b);
	int d=b-a;
	int lp=0;
	for(int i=1;i*i<=d;++i)
		if(d%i==0)
			p[++lp]=i;
	if(p[lp]*p[lp]==d){
		for(int i=1;i<lp;++i)
			p[lp+i]=d/p[lp-i];
		lp+=lp-1;
	}
	else{
		for(int i=1;i<=lp;++i)
			p[2*lp+1-i]=d/p[i];
		lp<<=1;
	}
	int ans=lcm(a,b);
	for(int i=1;i<=lp;++i){
		int x=a+(p[i]-a%p[i]);
		int y=b+(p[i]-b%p[i]);
		ans=min(ans,lcm(x,y));
	} 
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
		solve();
	return 0;
} 
