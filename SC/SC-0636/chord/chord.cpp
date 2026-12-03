#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,s,ans;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		s=b-a;
		ans=a*b/__gcd(a,b);
		for(int i=1;i*i<=s;i++){
			if(s%i==0){
				int c=((a+i-1)/i)*i-a;
				ans=min(ans,(a+c)*(b+c)/__gcd(a+c,b+c));
				c=((a+(s/i)-1)/(s/i))*(s/i)-a;
				ans=min(ans,(a+c)*(b+c)/__gcd(a+c,b+c));
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}