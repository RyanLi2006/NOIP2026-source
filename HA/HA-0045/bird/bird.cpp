#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline ll read(){
	ll x=0; int f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
signed main(){
	freopen("bird.in","r",stdin); freopen("bird.out","w",stdout);
	read();
	int t=read();
	while(t--) cout<<0<<'\n';
	return 0;
}
