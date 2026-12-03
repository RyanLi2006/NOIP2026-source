#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b-a<=1||b%a==0){
			cout<<a*b/__gcd(a,b)<<endl;
			continue;
		}
		if(a>b-a){
			int k=a/(b-a)+1;
			cout<<k*(k+1)*(b-a)<<endl;
		}
		else{
			int k=b/a-1;
			while((b-a)%k!=0)k--;
			cout<<(k+1)*(b-a)/k<<endl;
		}
	}
	return 0;
}
