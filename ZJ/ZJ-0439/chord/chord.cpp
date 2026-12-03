#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a<b)swap(a,b);
		int t=a-b,ans=4e18;
		for(int i=1;i*i<=t;i++){
			int x=0;
			if(t%i==0){
				//gcd=i
				x=(a+i-1)/i*i-a;
				ans=min(ans,(a+x)*(b+x)/i);
				//gcd=t/i
				x=(a+(t/i)-1)/(t/i)*(t/i)-a;
				ans=min(ans,(a+x)*(b+x)/(t/i));
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
//a,b
//(a+x)*(b+x)/gcd(a+x,b+x);
//gcd(a+x,b+x)=gcd(a+x,a-b);
