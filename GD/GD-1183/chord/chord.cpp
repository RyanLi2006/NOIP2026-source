#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,a,b,ans=1e15;
int main(){
	freopen("chord.in" ,"r",stdin );
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		ll o=abs(a-b);
		ans=a*b/__gcd(a,b);
		for(int i=1;i*i<=o;++i){
			if(o%i==0){
				int x=((a-1)/i+1)*i-a;
				ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
				int j=o/i;
				x=((a-1)/j+1)*j-a;
				ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
			}
		}
		cout<<ans<<'\n';
	}
	
	return 0;
} 
