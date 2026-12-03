#include<bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
using namespace std;
int C,_,a,b,ans;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>_;
	while(_--){
		cin>>a>>b;ans=inf;
		if(a<b) swap(a,b);
		if(a==b) ans=a;
		for(int i=1;i*i<=a-b;i++){
			if((a-b)%i) continue;
			int x=(b+i-1)/i*i-b;
			ans=min(ans,(a+x)*(b+x)/i);
			x=(b+(a-b)/i-1)/((a-b)/i)*((a-b)/i)-b;
			ans=min(ans,(a+x)*(b+x)/((a-b)/i));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
考号SX-0145
114514
希望上迷惑行为大赏
要是能得514分就好了
拜谢whc,cxy,xsy,hty,rty,zxf大佬
*/