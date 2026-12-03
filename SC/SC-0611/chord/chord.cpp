#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		int ans=a*b/__gcd(a,b);
		int c=abs(a-b);
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				int x=i-b%i;
				ans=min(ans,(a+x)*(b+x)/i);
				x=(c/i)-b%(c/i);
				ans=min(ans,(a+x)*(b+x)/(c/i));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
0 1
63 1000000000
*/