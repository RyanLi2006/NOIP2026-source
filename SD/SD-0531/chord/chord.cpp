#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	long long c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a>b){
			long long c=b;
			b=a;
			a=c;
		}
		long long ting=b+b-a;
		long long aa=a,bb=b;
		while(b%a!=0&&b<=ting){
			a++;b++;
		}
		if(b<=ting)
		cout<<(a*b)/__gcd(a,b)<<"\n";
		else
		cout<<aa*bb<<"\n";
	}
	return 0;
}









//°¥... 
