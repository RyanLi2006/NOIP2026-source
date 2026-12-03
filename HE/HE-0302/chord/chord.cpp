#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,ans;
int gcd(int x,int y){
	if(x%y==0) return y;
	gcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ans=a*b/gcd(a,b);
		int c=abs(a-b);
		for(int i=1;i*i<=c;i++){
			if(c%i!=0) continue;
			int x=ceil(1.0*a/i)*i-a;
			ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
			int y=ceil(1.0*a/(c/i))*(c/i)-a;
			ans=min(ans,(a+y)*(b+y)/gcd(a+y,b+y));
//			if((a+x)%(b+x)==0||(a+y)%(b+y)==0||(b+x)%(a+x)==0||(b+y)%(a+y)==0) break;
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
