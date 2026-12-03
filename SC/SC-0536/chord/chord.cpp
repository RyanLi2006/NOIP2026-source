#include<bits/stdc++.h>
using namespace std;
const long long INF=2e18;
int c,T;
long long a,b;
long long gcd(long x,long y){
	if(x%y==0) return y;
	return gcd(y,x%y);
}
long long getk(long long x,long long g){
	if(x%g==0) return x;
	return x/g+1;
}
int main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(b>a) swap(a,b);
		long long t=a-b,ans=a*b/gcd(a,b),k2,k1;
		int j;
		for(int i=1;i*i<=t;i++){
			if(t%i==0){
				k2=getk(a,i);k1=getk(b,i);
				ans=min(ans,k1*k2*i);
				j=t/i;
				k2=getk(a,j);k1=getk(b,j);
				ans=min(ans,k1*k2*j);
			} 
		}
		cout<<ans<<"\n";
	}
	return 0;
}