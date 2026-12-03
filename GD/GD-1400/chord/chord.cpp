#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,k;
int main(){
	ios::sync_with_stdio(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		k=b-a;long long ans=a*b/__gcd(a,b);
		for(int i=1;i<=sqrt(k);i++){
			if(k%i==0){
				long long tmp=1LL*ceil(1.0*a/i)*i;
				ans=min(ans,tmp*(tmp+k)/__gcd(tmp,tmp+k));
				tmp=1LL*ceil(1.0*a/(k/i))*(k/i);
				ans=min(ans,tmp*(tmp+k)/__gcd(tmp,tmp+k));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
