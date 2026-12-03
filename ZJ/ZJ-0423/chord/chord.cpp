#include<bits/stdc++.h>
#define int long long
using namespace std;

int c,t;
int a,b;

int calc(int x,int y){
	int g=__gcd(x,y);
	x/=g,y/=g;
	return x*y*g;
}
 
/*
猜测：相差d，然后当把最小的补到d的一个因数 




Some deserts on this planet were oceans once.
Somewhere shrouded by the night the sun will shine. 
*/

signed main(){
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen("chord6.in","r",stdin);
//	freopen("chord.out","w",stdout);
	cin>>c>>t;
	
	while(t--){
		cin>>a>>b;
		int g=__gcd(a,b);
		int ans=(a/g)*(b/g)*g,lim=ans;
		
		if(a<b)swap(a,b);//a>b
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		
		int d=a-b;
		if(b%d==0){
			cout<<a*b<<'\n';
			continue;
		}
		
		if(d>b){
			int x;
			for(int i=b+1;i<=d;i++){
				if(d%i==0){
					x=i-b;
					break;
				}
			}
			int res=calc(a+x,b+x);
			cout<<res<<'\n';
			continue;
		}
		
		int k=b/d+1;
		int x=k*d-b;
		int res=calc(a+x,b+x);
		cout<<res<<'\n';
	}
	
	
	return 0;
}
