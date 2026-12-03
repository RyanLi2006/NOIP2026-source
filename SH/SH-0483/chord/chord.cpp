#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,a,b;
int gcd(int p,int q){
	if(p%q==0) return q;
	return gcd(q,p%q);
}
int fx(int d,int p){
	int x=0;
	if(p*p<=d){
		while(d%(p+x)!=0&&(p+x)*(p+x)<=d) x++;
		if(d%(p+x)!=0) x=d-p;
	}else{
		int q=d/p;
		while(d%q!=0&&q>=2) q--;
		x=d/q-p;
	}
	return x;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		int d=b-a;
		if(d==0) cout<<b<<"\n";
		else if(d>=a){
//			cout<<(b+d-1)/d*d<<"\n";
			int x=fx(d,a);
			a+=x,b+=x;
			cout<<a*b/gcd(a,b)<<"\n";
		}else{
			int x=(a+d-1)/d*d-a;
			a+=x,b+=x;
			cout<<a*b/gcd(a,b)<<"\n";
		}
	}
	return 0;
} 
