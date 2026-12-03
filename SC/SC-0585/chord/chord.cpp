#include<bits/stdc++.h>
#define inl inline
#define int long long
using namespace std;
int c,t,a,b;
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		int c=a-b;
		int ans=a*b/__gcd(a,b);
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				int j=c/i;
				int x=(a%i!=0)*(i-a%i);
				ans=min(ans,(a+x)*(b+x)/i);
				x=(a%j!=0)*(j-a%j);
				ans=min(ans,(a+x)*(b+x)/j);
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}