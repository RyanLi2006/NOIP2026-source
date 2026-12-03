#include<bits/stdc++.h>
#define int long long
using namespace std;

int n,m,a,b,c,T;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>c>>T;
	
	while(T--){
		cin>>n>>m;
		if(n>m){
			a=m,b=n;
		}
		else{
			a=n,b=m;
		}
		
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		if(b-a==1){
			cout<<a*b<<"\n";
			continue;
		}
		int minn=(int)1e18,g=0;
		for(int i=0,j=0;j<=sqrt(b);i+=g,j++){
			g=__gcd(a+i,b+i);
			if(((a+i)*(b+i))%g==0){
				minn=min(minn,(a+i)/g*(b+i));
			}
		}
		cout<<minn<<"\n";
		continue;
	}
	return 0;
} 


