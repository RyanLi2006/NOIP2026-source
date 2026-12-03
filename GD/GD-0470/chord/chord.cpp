#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int cal(int a,int b,int x){
	return (a+x)*(b+x)/__gcd(a-b,b+x);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t,a,b,dx,x,minn,ni;
	cin>>c>>t;
	while(t--){
		minn=LONG_LONG_MAX;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(b>a)swap(a,b);//a>b
		dx=a-b;
		for(int i=1;i*i<=dx;i++){
			x=(b/i+(b%i==0?0:1))*i-b;
			minn=min(cal(a,b,x),minn);
			ni=dx/i;
			x=(b/ni+(b%ni==0?0:1))*ni-b;
			minn=min(cal(a,b,x),minn);
		}
		cout<<minn<<'\n';
	}
}
