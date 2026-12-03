#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;
int a,b,d,ans;
void so(int y){
	if(y<a%d){
		int x=a/d+1;
		ans=min(ans,(x*d+y)/__gcd(d,y)*(x*d+d+y));
	}
	int yy=(a%d+y-1)/y*y;
	if(yy<d){
		int x=a/d;
		ans=min(ans,(x*d+yy)/__gcd(d,yy)*(x*d+d+yy));
	}
}
void sol(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<endl;
		return;
	}
	if(a>b) swap(a,b);
	d=b-a,ans=a*b;
	int x0=a/d+(0<a%d);
	ans=min(ans,x0*(x0+1)*d);
	for(int y=1;y*y<d;y++) if(d%y==0){
		so(y),so(d/y);
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int ty,TT=1;
	cin>>ty>>TT;
	while(TT--) sol();
}
