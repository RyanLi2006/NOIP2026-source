#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+10;
int c,T;
int a,b;
int gcd(int x,int y){
	while(y){
		int t=y;
		y=x%y;
		x=t;
	}
	return x;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c;
	cin>>T;
	while(T--){
		cin>>a>>b;
		if(a<b){
			int t=a;
			a=b;
			b=t;
		}
		if(a-b==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(a%b==0){
			cout<<a<<"\n";
			continue;
		}
		int d=a-b,ans=INT_MAX;
		int k=min(d,N);
		for(int i=1;i<=k;i++){
			int x=a+i,y=b+i;
			int g=gcd(x,y);
			if(d%g==0&&g!=1){
				ans=min(ans,x/g*y);
			}
		}
		if(d>N){
			int e=d*(b/d+1);
			int f=a+e-b;
			int gg=e/gcd(e,f)*f;
			ans=min(ans,gg); 
		}
		cout<<ans<<"\n";
	}
	return 0;
}
