//SN-0142 何稼轩 西安市雁塔区第二中学 
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
ll ans;
ll c,t;
ll a,b;
ll diff;
ll aa,bb;

int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	cin>>c>>t;
	while(t--) {
		cin>>a>>b; 
		diff=abs(a-b);
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		else if(diff==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		else if(diff<=10000)
		{
			ans=INT_MAX;
			for(int i=0;i<=10000;i++)
			{
				ans=min(ans,a*b/__gcd(a+i,b+i));
				
			}
			cout<<ans<<'\n';
				continue;
		}
		aa=(a+(diff-a%diff));
		bb=(b+(diff-b%diff));
//		cout<<__gcd(aa,bb);
//cout<<aa<<" "<<bb<<" ";
		ans=aa*bb/__gcd(aa,bb);
		cout<<ans<<'\n';
	}
	return 0;
}
