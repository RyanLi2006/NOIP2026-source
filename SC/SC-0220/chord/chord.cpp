#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,ans=1e18+7;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=1e18+7;
		int a,b;
		cin>>a>>b;
		int c;
		if(a>b){
			c=a;
			a=b;
			b=c;
		}
		c=b-a;
		if(c==0){
			cout<<a<<endl;
			continue;
		}
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				int a1=a/i,b1=b/i;
				if(a1*i!=a){
					a1++;
					b1++;
				}
				a1*=i;
				b1*=i;
				int tmp=(a1)*(b1)/gcd(a1,b1);
				ans=min(tmp,ans);
				a1=a/(c/i);
				b1=b/(c/i);
				if(a1*(c/i)!=a){
					a1++;
					b1++;
				}
				a1*=(c/i);
				b1*=(c/i);
				tmp=(a1)*(b1)/gcd(a1,b1);
				ans=min(tmp,ans);
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}