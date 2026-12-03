#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		long long a,b;
		cin>>a>>b;
		long long ans=a*b/__gcd(a,b),ansa=a,ansb=b;
		int n=abs(a-b);
		for(int i=1;i*i<=n;i++){
			if(n%i==0){
				long long ia=(a/i+1)*i,ib=(b/i+1)*i;
				if(ia*ib/i<ans)ans=ia*ib/i,ansa=ia,ansb=ib;
				ia=(a/(n/i)+1)*(n/i),ib=(b/(n/i)+1)*(n/i);
				if(ia*ib/(n/i)<ans)ans=ia*ib/(n/i),ansa=ia,ansb=ib;
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}//big#Surprise@26
/*
  1 3
  
*/