#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int T;
	cin>>T>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		int ans=a*b/__gcd(a,b);
		for(int i=1;i*i<=abs(a-b);i++){
			if(abs(a-b)%i)continue;
			int c=(a+i-1)/i*i,d=(b+i-1)/i*i;
			if(c-a>d-b)d=c-a+b;
			else c=d+a-b;
			ans=min(ans,c*d/__gcd(c,d));
			i=abs(a-b)/i;
			c=(a+i-1)/i*i,d=(b+i-1)/i*i;
			if(c-a>d-b)d=c-a+b;
			else c=d+a-b;
			ans=min(ans,c*d/__gcd(c,d));
			i=abs(a-b)/i;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
密码：big#Surprise@26
真的是一个大惊喜
开局15分钟AC T1。 
*/
