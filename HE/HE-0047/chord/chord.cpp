#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,d;
inline int gcd(int x,int y){
	return y==0?x:gcd(y,x%y);
}
inline int get(int x,int y,int z){
	return 1ll*(x+z)/gcd(x+z,y+z)*(y+z);
}
inline int calc(int x,int y){
	if(x%y==0)return 0;
	int g=x/y;
	g++;
	return (g*y)-x;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c;
	cin>>t;
	while(t--){
		cin>>a>>b;
		long long ans=1e18;
		if(a<b){
			swap(a,b);
		}
		d=a-b;
		if(d==0||a%b==0){
			cout<<a<<'\n';
		}
		else if(b%d==0){
			cout<<1ll*a*b/d<<'\n';
		}
		else{
			for(int j=1;1ll*j*j<=d;j++){
				if(d%j==0){
					if(j>=b){
						int x=j-b;
						ans=min(ans,get(a,b,x));
					}
					else{
						int x=calc(b,j);
						ans=min(ans,get(a,b,x));
					}
					if(d/j!=j){
						if(d/j>=b){
							int x=(d/j)-b;
							ans=min(ans,get(a,b,x));
						}
						else{
							int x=calc(b,d/j);
							ans=min(ans,get(a,b,x));
						}
					}
				}
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
