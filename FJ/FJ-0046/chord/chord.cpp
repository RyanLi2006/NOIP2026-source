#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
inline int gcd(int a,int b){
	if(!b) return a;
	return gcd(b,a%b);
}
inline int work(int x){
	x-=b;
	int u=x+a,v=x+b;
	return u*v/gcd(u,v);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->ios::sync_with_stdio(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a<b) swap(a,b);
		int mx=sqrt(a-b),ans=work(b);
		int x=(b+a-b-1)/(a-b);
		ans=min(ans,work(x*(a-b)));
		for(int i=1;i<=mx;i++){
			if((a-b)%i==0){
				ans=min(ans,work(((b+i-1)/i)*i));
				x=(a-b)/i;
				ans=min(ans,work(((b+x-1)/x)*x));
			}
		}
		cout<<ans<<"\n";
	}
}
