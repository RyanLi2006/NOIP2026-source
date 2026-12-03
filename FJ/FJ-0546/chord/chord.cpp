#include <bits/stdc++.h>
using namespace std;
const int N=1000005;
long long gcd(long long a,long long b){
	return b?gcd(b,a%b):a;
}
void solve(){
	long long a,b,g;cin>>a>>b;
	if(a==b){
		cout<<a<<endl;
		return;
	}
	if(a<b)swap(a,b);
	g=a*b/gcd(a,b);
	for(long long x=1,y=a-b;x*x<=a-b;x++,y=(a-b)/x){
		if(x>=b)g=min(g,(a+x-b)*(x)/gcd(a+x-b,x));
		if(y>=b)g=min(g,(a+y-b)*(y)/gcd(a+y-b,y));
	}
	long long x=(b-1)/(a-b)*(a-b)+(a-b)-b;
	g=min(g,(a+x)*(b+x)/gcd(a+x,b+x));
	cout<<g<<endl;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T;cin>>T>>T;
	while(T--)solve();
}
