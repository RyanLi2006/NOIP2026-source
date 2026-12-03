#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b,mi,k,p,q,x,y;
int gcd(int a,int b){
	if(!b) return a;
	return gcd(b,a%b);
}
int lcm(int a,int b){
	return a*b/gcd(a,b);
}
void solve(int x,int y){
	p=(a+x-1)/x,q=p+y;
	while(gcd(p,q)!=1) p++,q++;
	mi=min(mi,lcm(p*x,q*x));
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		mi=lcm(a,b);
		if(a>b) swap(a,b);
		k=b-a;
		for(int i=1;i*i<=k;i++){
			if(k%i!=0) continue;
			x=i,y=k/i;
			solve(x,y);
			solve(y,x);
			//cout<<i<<" "<<mi<<endl;
		}
		cout<<mi<<'\n';
	}
	return 0;
}

