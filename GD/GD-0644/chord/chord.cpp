#include <bits/stdc++.h>
using namespace std ;
long long c,t,x,a,b , d , ans;

int  main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ans = -1;
		
		//½ÓÏÂÀ´ a>= b 
		if(a<b)swap(a,b);
		long long x;
		
		for(long long  i =0;i<=a-b;i++){
			if(ans==-1)ans = (a+i)*(b+i) / __gcd(a+i,b+i);
			else ans = min(ans , (a+i)*(b+i) / __gcd(a+i,b+i));
			//if((a+i)*(b+i) / __gcd(a+i,b+i) ==10999998900) x = i;
			
		}
		cout<<ans<<'\n';
	//	cout<<a*b<<'\n';
		
	}
	return 0;
}
