#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int read();
int c,t,a,b,ans1;
__int128 ans;
inline void calc(int op) {
	int d=(b+op-1)/op,op1=(a-b)/op;
	__int128 sum=(a-b+d*op)*d;
	while(__gcd(d,op1)!=1) {
		d++,sum=(a-b+d*op)*d;
		if(sum>ans) return;
	}
	if(sum<ans) ans=sum;
}
inline void solve() {
	a=read(),b=read(),ans=a*b/__gcd(a,b);
	if(a==b) return cout<<a<<endl,void();
	if(a<b) swap(a,b);
	int d=a-b;
	for(int i=1;i*i<=d;i++) {
		if(d%i==0) calc(i),calc(d/i);
	}
	ans1=ans;
	cout<<ans1<<endl;
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--) solve();
	return 0;
}
inline int read() {
	int Ca=0;char Cr=' ';int Cf=1;
	while(Cr<'0' || Cr>'9') {Cr=getchar();if(Cr=='-') Cf=-1;}
	while(Cr>='0' && Cr<='9') {Ca=(Ca<<3)+(Ca<<1)+Cr-'0';Cr=getchar();}
	return Ca*Cf;
}
