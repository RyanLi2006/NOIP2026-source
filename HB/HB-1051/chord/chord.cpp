#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	for(;t--;){
		int d,a,b,c,s=0x3f3f3f3f3f3f3f3f3f3f,mini=0;
		cin>>a>>b;
		c=abs(a-b);
 		for(int x=1;x<=c+1;x++){
			if(a*b/(__gcd(a,b))<s)mini=x;
			s=min(s,a*b/(__gcd(a,b)));
			
			a++;
			b++;
		}
		cout<<s<<'\n';
	}
	
	
	return 0;
}
