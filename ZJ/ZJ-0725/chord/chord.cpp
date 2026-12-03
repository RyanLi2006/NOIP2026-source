#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		long long a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b){
			swap(a,b);
		}
		long long c=b-a;
		long long ans=a*b/__gcd(a,b);
		long long mi=2e18;
		for(long long i=1;i*i<=c;i++){
			if(c%i==0&&i>=a){
				mi=min(mi,i);
			}
			if(c%i==0&&c/i>=a){
				mi=min(mi,c/i);
			}
		}
		ans=min(ans,b+mi-a);
		ans=min(ans,(b+c*((a-1)/c+1)-a)*(c*((a-1)/c+1))/__gcd((b+c*((a-1)/c+1)-a),(c*((a-1)/c+1))));
		cout<<ans<<'\n';
	}
}
