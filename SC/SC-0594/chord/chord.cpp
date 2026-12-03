#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;
const int N=1e5+5;
int c,t,tot,ans=1e18,p[N];
int gcd(int a,int b){
	if(a==0) return b;
	return gcd(b%a,a);
}
bool zs(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0) return 0;
	}
	return x>=2;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		int a,b;cin>>a>>b;
		if(a>b) swap(a,b);
		ans=a*b/gcd(a,b),tot=0;
		int c=b-a;
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				p[++tot]=i;
				if(i*i!=c) p[++tot]=c/i;
			}
		}
		for(int i=1;i<=tot;i++){
			if(a%p[i]==0) continue;
			int x=a/p[i]*p[i]+p[i]-a;
			int na=a+x,nb=b+x;
			ans=min(ans,na*nb/p[i]);
			p[i]=0;
		}
		cout<<ans<<"\n";
	}
	return 0;
}