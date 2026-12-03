#include<bits/stdc++.h>
using namespace std;

namespace IO{
	template<class T> T read(){
		T x=0;int f=1;char c;c=getchar();
		while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
		while(c>='0'&&c<='9'){x=(x*10)+(c-'0');c=getchar();}
		return x*f;
	}
	template<class T> void write(T x){
		if(x<0){putchar('-');x=-x;}
		if(x>9)write(x/10);
		putchar((x%10)+'0');
	}
}using namespace IO;

#define ll long long
#define ull unsigned long long
#define pii pair<int,int>

const int N=1e6+10;
const int M=1e4+10;
const int inf=0x3f3f3f3f;
const int mod=1e9+7;

ull n,p,a[N];
inline ull ksm(ull a,ull b){
	ull res=1;
	for(;b;b>>=1){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
	}
	return res;
}

inline void solve(){
	cin>>n>>p;
	for(ull i=1;i<=n;i++)cin>>a[i];
	cout<<(ksm(n,n)-ksm(n-1,n)+mod)%mod<<'\n';
	return;
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--)solve();
	return 0;
}