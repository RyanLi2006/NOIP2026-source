#include<bits/stdc++.h>
using namespace std;
#define int long long

int c,T,a,b;
int lcm(int x,int y){
	int k=__gcd(x,y);
	return x/k*y;
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a<b) swap(a,b);
		
		if(a==b||__gcd(a,b)==b) cout<<a<<'\n';
		else if(a-b>=b){
			int mn=min((a-b)*2,lcm(a,b)),w=a-b;
			for(int i=2;w/i>=b;i++){
				if(w%i) continue;
				int now=w/i;
//				cout<<(a/now+1)*now<<' '<<(b/now+1)*now<<'\n';
				mn=min((a/now+1)*now,mn);
			}
			cout<<mn<<'\n';
		}
		else{
			int w=a-b;
			if(a%w||b%w){
				a=(a/w+1)*w;
				b=(b/w+1)*w;
			}
			cout<<lcm(a,b)<<'\n';
		}
		
	}
	
	return 0;
} 
