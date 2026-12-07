#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,ans=9223372036854775807;
long long gcd(long long x,long long y){
	if(y==0)return x;
	return gcd(y,x%y);
}
long long lcm(long long x,long long y){
	return x*y/gcd(x,y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ans=9223372036854775807;
		if(a<b)swap(a,b);
		if(a%b==0)ans=a;
		else{
			int g=a-b;
			for(int j=1;j*j<=g;j++){
				if(g%j!=0)continue;
				ans=min(ans,j*lcm((long long)ceil(a/(double)j),(long long)ceil(b/(double)j)));
				ans=min(ans,(g/j)*lcm((long long)ceil(a/(double)(g/j)),(long long)ceil(b/(double)(g/j))));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
