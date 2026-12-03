#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,g,x,j,ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ans=a*b/__gcd(a,b);
		if(a==b){
			cout<<ans<<"\n";
			continue;
		}
		if(a>b) swap(a,b);
		g=b-a;
		for(int i=1;i*i<=g;i++){
			if((b-a)%i==0){
				x=(a/i+(a%i!=0))*i-a;
				ans=min(ans,(a+x)/i*(b+x));
				j=g/i;
				x=(a/j+(a%j!=0))*j-a;
				ans=min(ans,(a+x)/j*(b+x));
			}
		}
		cout<<ans<<"\n";
	}
}