#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int x,y;
signed main(){
	freopen ("chord.in","r",stdin);
	freopen ("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>x>>y;
		if(x<y)swap(x,y);
		__int128 a=x,b=y;
		
		if(x%y==0){
			cout<<x;
			continue;
		}
		__int128 ans=1e18;
		for(int i=1;i*i<=a-b;i++){
			if((a-b)%i==0){
				int s=(a-b)/i;
				int k=a/i;
				int d=(k+1)*i-a;
				int k2=a/s;
				int d2=(k2+1)*s-a;
				//cout<<d<<' '<<d2<<endl;
				ans=min((a+d)/__gcd(a+d,b+d)*(b+d),ans);
				ans=min((a+d2)/__gcd(a+d2,b+d2)*(b+d2),ans);
			}
		}
		int as=ans;
		cout<<min(x/__gcd(x,y)*y,as)<<endl;
	}
	return 0;
}
