#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
inline bool zs(int x){
	if(x<2) return 0;
	if(x%2==0&&x!=2) return 0;
	for(int i=3;i*i<=x;i+=2) if(x%i==0) return 0;
	return 1;
}
signed main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		if(a<b) swap(a,b);
		int f=a-b;
		if(f==1||b==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(zs(f)){
			if(a%f) a=(a/f+1)*f,b=(b/f+1)*f;
			cout<<a*b/f<<"\n";
			continue;
		}
		int u=__gcd(a,b);
		int ans=a*b/u;
		f/=u,a/=u,b/=u;
		for(int j=1;j*j<=f;j++){
			if(f%j) continue;
			int a1=a,b1=b;
			if(a1%j) a1=(a1/j+1)*j,b1=(b1/j+1)*j;
			ans=min(ans,a1*b1/j*u);
			if(j*j!=f){
				int j1=f/j;
				a1=a,b1=b;
				if(a1%j1) a1=(a1/j1+1)*j1,b1=(b1/j1+1)*j1;
				ans=min(ans,a1*b1/j1*u);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}//Accepted😀️