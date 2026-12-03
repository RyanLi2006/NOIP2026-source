#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,T,ans;
int gcd(int x,int y){
	if(y==0)return x;
	return gcd(y,x%y);
}
void solve(int a,int b,int i){
	int x=b/i*i;
	if(b%i!=0)x+=i;
	x-=b;
	ans=min(ans,(a+x)*(b+x)/i);	
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		ans=a*b/gcd(b,a);
		for(int i=1;i<=sqrt(b-a);i++)
			if((b-a)%i==0){
				solve(a,b,i);
				solve(a,b,(b-a)/i);
			}
		cout<<ans<<"\n";
	}
}