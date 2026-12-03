#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+10;
int n;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b) cout<<a<<'\n';
		else if(b%a==0) cout<<b<<'\n'; 
		else{
			int lcm=a/__gcd(a,b)*b;
			int c=b-a;
			int sqrtc=sqrt(c);
			for(int i=1;i<=sqrtc;i++){
				if(c%i==0){
					int na=(a/i+(a%i!=0))*i;
					int x=na-a;
					int nb=b+x;
					lcm=min(lcm,na/__gcd(na,nb)*nb);
					int j=c/i;
					int ma=(a/j+(a%j!=0))*j;
					x=ma-a;
					int mb=b+x;
					lcm=min(lcm,ma/__gcd(ma,mb)*mb);
				}
			}
			cout<<lcm<<'\n';
		}
	}
	return 0;
}/*
lcm=(x+a)*(x+b)/gcd(x+a,b-a)
*/
