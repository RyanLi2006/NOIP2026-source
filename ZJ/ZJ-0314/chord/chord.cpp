#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e18+7;
int c,T;
int a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a%b==0){
			cout<<a<<"\n";
			continue;
		}
		int ans=a/__gcd(a,b)*b;
		int gp=a-b; 
		for(int i=1;i*i<=gp;i++){
			if(gp%i==0){
				if(a-(i+1)*b>=0)
					ans=min(ans,gp/i*(i+1));
				int now=gp/i;
				if(a-(now+1)*b>=0)
					ans=min(ans,gp/now*(now+1));
			}
		}
		int na=(a+gp-1)/gp;
		int nb=(b+gp-1)/gp;
		a=na*gp;
		b=nb*gp;
		ans=min(ans,a/__gcd(a,b)*b);
		cout<<ans<<"\n";
	}
	return 0;
}