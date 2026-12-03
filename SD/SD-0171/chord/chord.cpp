#include<bits/stdc++.h>
using namespace std;

namespace smilemask{
	#define rd read()
	typedef long long ll;
	inline int read(){
		int num=0,sign=1;char ch=getchar();
		while(!isdigit(ch)){
			if(ch=='-') sign=-1;
			ch=getchar();
		}while(isdigit(ch)){
			num=(num<<1)+(num<<3)+ch-'0';
			ch=getchar();
		}return num*sign;
	}
	
	int gcd(int x,int y){
		if(!y) return x;
		return gcd(y,x%y);
	} 
	
	void Main(){
		int a=rd,b=rd;
		if(a>b) swap(a,b);
		int t=b-a;
		ll ans=1ll*a*b/gcd(a,b);
		auto solve=[&](int k)->ll{
			ll na=(a+k-1)/k*k;
			ll nb=b+(na-a);
			return na*nb/k;
		};
		for(int i=1;i<=t/i;i++){
			if(t%i==0){
				ans=min(ans,solve(i));
				ans=min(ans,solve(t/i));
			}
		}cout<<ans<<endl;
	}
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T; 
	while(T--) smilemask::Main();
	return 0;
}
/*
0 1
5 11
*/

