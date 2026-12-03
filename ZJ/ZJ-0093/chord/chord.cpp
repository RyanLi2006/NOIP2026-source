#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,d;
int solve(int x){
	int o = b;
	if(b%x!=0)o+=x-b%x;
	
	while(__gcd(d,o)!=x && o<=2000000000){
		o+=x;
	}
	int tmp = o-b;
	return (a+tmp)/__gcd(o,d)*(b+tmp);
}
signed main(){
//	system("fc chord6.out chord6.ans");
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		int ans=1e18;
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a==b){
			cout<<a<<endl;continue;
		}
		d=a-b;
		for(int i=1;i*i<=d;i++){
			if(d%i!=0)continue;
			//gcd = i or gcd = d/i
			ans=min({solve(i),solve(d/i),ans});
		}
		cout<<ans<<endl;
	}	
	
	return 0;
}//8:56