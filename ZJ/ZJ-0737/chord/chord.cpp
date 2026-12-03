#include<bits/stdc++.h>
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	long long c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		long long ans=a/__gcd(a,b)*b,d=b-a;
		for(long long i=1;i*i<=d;i++){
			if(d%i==0){
				long long A=a+i-a%i,B=b+i-b%i;
				ans=min(ans,A/i*B);
				long long j=d/i; 
				A=a+j-a%j,B=b+j-b%j;
				ans=min(ans,A/j*B);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/