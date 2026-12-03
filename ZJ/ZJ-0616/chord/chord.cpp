#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	if(c>=13 && c<=15){
		while(t--){
			cin>>a>>b;
			int xmax=max(a,b);
			if(xmax>=10000) xmax=10000;
			int ans=1e18+2;
			for(int x=0;x<xmax;x++)
				ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
			cout<<ans<<"\n";
		}
	}
	else if(c>=16 && c<=18){
		while(t--){
			cin>>a>>b;
			int n=abs(a-b);
			int minn=min(a,b),maxx=max(a,b);
			if(minn%n!=0 and n!=2){
				int nr=(minn/n)+1;
				int bian=nr*n-minn;
				int aa=a+bian;
				int bb=b+bian;
				cout<<aa*bb/__gcd(aa,bb)<<"\n";
			}
			else if(n==2 and a%2!=0)
				cout<<((a+1)/2)*(b+1)<<"\n";
			else
				cout<<a*b/n<<"\n";
		}
	}
	else while(t--){
		cin>>a>>b;
		int xmax=max(a,b);
		int ans=1e18+2;
		if(abs(a-b)==1) cout<<a*b<<"\n";
		else if(a%b==0 || b%a==0) cout<<max(a,b)<<"\n";
		else{
			for(int x=0;x<xmax;x++)
				ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
			cout<<ans<<"\n";
		}
	}
	return 0;
}
