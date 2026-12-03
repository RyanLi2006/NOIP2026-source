#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
const int N=1e5+10;

int gcd(int a,int b){
	return b ? gcd(b,a%b) : a;
}
int lcm(int a,int b){
	return a/gcd(a,b)*b;
}
int cal(int a,int b){
	if(a==1 || b==1)return a*b;
	if(a%b==0 || b%a==0){
		return max(a,b);
	}int x=abs(a-b);
	/*if(max(a,b)<2*x){
		return x*2;
	}*/int d=gcd(a,b);
	a/=d;b/=d;
	x/=d;
	if(x==1){
		return a*b*d;
	}int res=a*b;
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			int c=cal((a/(x/i)+1)*(x/i),(b/(x/i)+1)*(x/i));
			if(c<res)
				res=c;
		}
	}
	return res*d;
}
int cwert,T,a,b;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>cwert>>T;
	while(T--){
		cin>>a>>b;
		cout<<cal(a,b)<<'\n';
	}
	return 0;
}


