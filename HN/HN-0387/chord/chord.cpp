#include<bits/stdc++.h>
#define file(x) freopen(x".in","r",stdin);\
				freopen(x".out","w",stdout);
#define int long long
using namespace std;
int gcd(int x,int y){
	if(!y) return x;
	return gcd(y,x%y);
}
int calc(int x,int y,int g){
	int vy=(y+g-1)/g,vx=(x-y)/g+vy;
	if(gcd(vx,vy)!=1) return 1e18;
	// cout<<vx*g<<' '<<vy*g<<'\n';
	return vx*vy*g;
}
void work(){
	int a,b;
	cin>>a>>b;
	int c=abs(a-b),res=1e18;
	if(a>b) swap(a,b);
	if(c==0) return cout<<a<<'\n',void();
	for(int i=1;i*i<=c;i++)
		if(c%i==0)
			res=min({res,calc(a,b,i),calc(a,b,c/i)});
	cout<<res<<'\n';
}
signed main(){
	file("chord");
	int c,t;
	cin>>c>>t;
	while(t--)
		work();
	return 0;
}