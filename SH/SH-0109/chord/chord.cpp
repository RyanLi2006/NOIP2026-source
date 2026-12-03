#include<bits/stdc++.h>
using namespace std;
const long long N=1e6+7;
long long C,T;
long long a,b;
long long func(long long x,long long y,long long k){
	long long dis=k-((x-1)%k+1);
	return (x+dis)*(y+dis)/__gcd(x+dis,y+dis);
}
int main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		long long d=b-a,ans=1e18;
		for(long long i=1;i*i<=d;i++){
			if(d%i==0){
				ans=min(ans,func(a,b,i));
				ans=min(ans,func(a,b,d/i));
			}
		}
		cout<<ans<<"\n";
	}
	
	return 0;
}
