#include<bits/stdc++.h>
#define int long long
#define rint register int
#define endl '\n'
#define ceil(X) (((X)/(d/i))+(((X)%(d/i))>0))
using namespace std;
const int N=1e5+5;
int C,T,a,b;
inline int gcd(rint x,rint y){
	if(y>x) swap(x,y);
	if(y==0) return x;
	return gcd(y,x%y);
} 
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		rint d=a-b;
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		if(d==0){
			cout<<a<<endl;
			continue;
		}
		if(d==1){
			cout<<a*b<<endl;
			continue;
		}
		
		rint ans=0x3f3f3f3f3f3f3f3f;
		for(rint i=sqrt(d);i>0;--i){
			if(d%i==0){
				rint x=ceil(b)*(d/i)-b;
				ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}

