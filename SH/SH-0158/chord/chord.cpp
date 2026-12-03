#include<bits/stdc++.h>
using namespace std;
const int maxn=1e9+5;
int c,t;
long long ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=1e18+5;
		long long a,b;cin>>a>>b;
		if(a>b)swap(a,b);
		long long d=b-a;
		if(d==0)ans=a;
		for(long long i=1;i<=sqrt(d);i++){
			if(d%i==0){
				long long d1=i-a%i,d2=d/i-a%(d/i);
				if(a%i==0)d1=0;
				if(a%(d/i)==0)d2=0;
				ans=min(ans,(a+d1)*(b+d1)/i);
				ans=min(ans,(a+d2)*(b+d2)/(d/i));
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
