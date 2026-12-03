#include<bits/stdc++.h>
using namespace std;
long long a,b,ans,ma,c,t;
long long maxx(long long x,long long y){
	long long m=gcd(x,y);
	return y*(x/m);
}
bool check(long long g){
	if(g==2) return true;
	for(long long i=2;i*i<=g;i++){
		if(g%i==0) return false;
	}
	return true;
}
void get(long long g){
	if(a==g||a%g==0){
		cout<<maxx(a,b)<<'\n';
		return ;
	}
	if(a<g){
		if(check(g)){
			b+=g-a;
			a=g;
			cout<<maxx(a,b)<<'\n';
			return ;
		}
		long long u=g;
		for(long long i=1;i*i<=g;i++){
			if(g%i==0){
				if(g/i<a){
					b+=u-a;
					a=u;
					cout<<maxx(a,b)<<'\n';
					return ;
				}else if(g/i==a){
					b+=g/i-a;
					a=g/i;
					cout<<maxx(a,b)<<'\n';
					return ;
				}
				u=g/i;
				if(i>=a){
					b+=i-a;
					a=i;
					cout<<maxx(a,b)<<'\n';
					return ;
				}
			}
		}
		b+=u-a;
		a=u;
		cout<<maxx(a,b)<<'\n';
		return ;
	}
	if(a>g){
		b+=g-a%g;
		a+=g-a%g;
		cout<<maxx(a,b)<<'\n';
		return ;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(abs(a-b)==1){
			cout<<a*b<<'\n';
			continue;
		}
		ma=max(a,b);
		a=min(a,b);
		b=ma;
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		long long ck=b-a;
		get(ck);
	}
	return 0;
}
