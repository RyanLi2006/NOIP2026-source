#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = 1000005;
int c,t;
ull a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;ull a1=0,b1=0,g=0;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		ull d=b-a;
		ull ans=a*b/__gcd(a,b);
		if(b==a){
			cout<<a<<'\n';
		} else if(b==a+1){
			cout<<1ll*a*b/__gcd(a,b)<<'\n';
		} else if(max(a,b)<100000){
		for(ull i=0;i<=max(a,b);++i){
			a1=a+i,b1=b+i;
			g=__gcd(a1,b1);
			ans=min(ans,b1*a1/g);
		} cout<<ans<<'\n';}
		else if(c>=16&&c<=18||d<=10000){
			for(ull i=0;i<=d;++i){
				a1=a+i,b1=b+i;
			g=__gcd(a1,b1);
			ans=min(ans,b1*a1/g);
			} cout<<ans<<'\n';
		}
		else {
			bool flag=0;
			for(ull i=0;i<=10000;++i){
				a1=a+i,b1=b+i;
				g=__gcd(a1,b1);
				ans=min(ans,b1*a1/g);
			}
			// nums.clear();
			for(int i=2;i*i<=d;++i){
				if(d%i==0){
					flag=1;
					// while(d%i==0)nums.push_back();
				}
			} 
				ull s1=a%d,s2=b%d;
				ull dd=d-s1;
				a1=a+dd,b1=b+dd;
				ans=min(ans,a1*b1/__gcd(a1,b1));
			
			cout<<ans<<'\n';
		}
	}
	return 0;
}
