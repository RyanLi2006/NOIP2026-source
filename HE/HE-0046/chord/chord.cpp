#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF=1e18+1;
int c,T;
int a,b,detal,x,y,ans;
int g;
int gcd(int z1,int z2){
	if(z2==0){return z1;}
	return gcd(z2,z1%z2);
}
void changeans(int num){
	x=(a+num-1)/num*num;
	y=(b+num-1)/num*num;
	g=gcd(x,y);
	ans=min(ans,(x*y)/g);
	return ;
}
void change(int num){
	changeans(num);
	for(int i=1;i*i<=num;i++){
		if(num%i==0){
			changeans(i);
			changeans(num/i);
		}
	}
	return ;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		ans=a*b;
		if(a<b){swap(a,b);}
		if(a%b==0){cout<<a<<'\n';continue;}
		if(a-b==1){cout<<a*b<<'\n';continue;}
		detal=a-b;
		change(detal);
		cout<<ans<<'\n';
	}
	return 0;
}
