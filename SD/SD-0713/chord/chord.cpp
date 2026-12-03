#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		int x=b-a;
		int mn=a*b/__gcd(a,b);
		for(int i=1;i*i<=x;i++){
			if(x%i==0){
				int n=a/i*i+(a%i!=0)*i;
				int m=b/i*i+(b%i!=0)*i;
//				cout<<i<<' '<<n<<' '<<m<<' '<<n*m/__gcd(n,m)<<'\n';
				mn=min(mn,n*m/__gcd(n,m));
				int j=x/i;
				int n2=a/j*j+(a%j!=0)*j;
				int m2=b/j*j+(b%j!=0)*j;
//				cout<<j<<' '<<n2<<' '<<m2<<' '<<n2*m2/__gcd(n2,m2)<<'\n';
				mn=min(mn,n2*m2/__gcd(n2,m2));
			}
		}
		cout<<mn<<'\n';
	} 
	return 0;
}

