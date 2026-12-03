#include<bits/stdc++.h>
using namespace std;
#define N 1000005
typedef long long LL;
int c,T,p;
inline LL gcd(LL a,LL b){
	if(b==0){return a;}
	return gcd(b,a%b);
}
inline LL lcm(LL a,LL b){
	return a/gcd(a,b)*b;
}
LL f[N];
void solve(LL n){
	for(LL i=1;i*i<=n;i++){
		if(n%i==0){
			if(i*i==n){
				f[++p]=i;}
			else{
				f[++p]=i;
				f[++p]=n/i;}
		}
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		LL a,b;
		p=0;
		cin>>a>>b;
		if(a>b){swap(a,b);}
		LL ans=a*b,d=b-a;
		if(b%a==0){
			cout<<b<<'\n';
			continue;}
		solve(d);
		for(int i=1;i<=p;i++){
			LL x=(a+f[i]-1)/f[i]*f[i]-a;
			ans=min(ans,lcm(a+x,b+x));
		}
		cout<<ans<<'\n';
	}
	return 0;
}


