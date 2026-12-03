#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int lcm(int x,int y){return x*y/__gcd(x,y);}
int calc(int a,int b){
	if(a>b) swap(a,b);
	if(a==b) return a;
	int d(b-a),res(lcm(a,b));
	for(int k=1;k*k<=d;++k){
		if(d%k==0 and d/k>=a) res=min(lcm(d/k,d/k+d),res); k=d/k;
		if(d%k==0 and d/k>=a) res=min(lcm(d/k,d/k+d),res); k=d/k;
	}
	int k(a/d*d);
	if(k<a) k+=d;
	res=min(lcm(k,k+d),res);
	return res;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	cin>>c>>t;
	for(int a,b;t--;){
		cin>>a>>b;
		cout<<calc(a,b)<<'\n';
	}
}
