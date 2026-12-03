#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}
signed main(){                           // O(t log^2 a)
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		int d=abs(a-b);
		if(d==0){
			cout<<a<<endl;
			continue;
		}
		int ans=4e18+28;
		for(int i=1;i*i<=d;i++){
			if(d%i==0){
				int p=(i-(a%i))%i;
				int A=a+p,B=b+p;
				ans=min(ans,A/gcd(A,B)*B);
				p=((d/i)-(a%(d/i)))%(d/i);
				A=a+p,B=b+p;
				ans=min(ans,A/gcd(A,B)*B);
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
