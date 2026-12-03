#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		int tp=a*b/__gcd(a,b),tp2=a-b;
		for(int i=1;i*i<=tp2;i++){
			if(tp2%i)continue;
			int x=((b-1)/i+1)*i-b;
			tp=min(tp,(a+x)*(b+x)/__gcd(a+x,b+x));
			x=((b-1)/(tp2/i)+1)*(tp2/i)-b;
			tp=min(tp,(a+x)*(b+x)/__gcd(a+x,b+x));
		}
		cout<<tp<<"\n";
	}
	return 0;
}
//99999899 
//999,999,9001,099,999,890
