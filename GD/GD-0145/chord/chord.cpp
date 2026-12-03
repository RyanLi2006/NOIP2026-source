#include<bits/stdc++.h>
#define int long long
#define inf (int)(1e18)
using namespace std;
int C,T,a,b,ans;
int gcd(int a,int b){
	if(!b) return a;
	return gcd(b,a%b); 
}
int lcm(int a,int b){
	int g=gcd(a,b);
	if(a/g>inf/b) return inf;
	return a/g*b;
}
void doit(int x){
	int d=(a+x-1)/x*x;
	int e=d-a+b;
	ans=min(ans,lcm(d,e));
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b) swap(a,b);
		int c=b-a;
		ans=inf;
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				doit(i);
				if(i*i!=c) doit(c/i);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
