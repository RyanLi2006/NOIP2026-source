#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,cha,ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		cha=b-a;
		ans=a*b/__gcd(a,b);
		if(cha<=1){
			cout<<ans<<"\n";
			continue;
		}
		int x=a,y=b;
		for(int i=1;i<=sqrt(cha);i++){
			if(cha%i==0){
				x=a+cha/i-a%(cha/i);
				y=b+cha/i-b%(cha/i);
				ans=min(ans,x*y/__gcd(x,y));
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
} 

