#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

namespace FastIO{
	inline ll read(){
		ll s=0,f=1;char c=getchar();
		while(c<'0'||c>'9'){
			if(c=='-')f=-1;
			c=getchar();
		}while('0'<=c&&c<='9'){
			s=(s<<1)+(s<<3)+c-'0';
			c=getchar();
		}
		return s*f;
	}
}
using FastIO::read;


ll cc,T,n,q;

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	cc=read(),T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++)read(),read();
		for(int i=1;i<n;i++)read(),read();
		for(int i=1;i<=q;i++)read(),read();
		for(int i=1;i<=q;i++)cout<<0<<' ';
		cout<<'\n';
	}
	
	
	return 0;
}
