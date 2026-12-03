#include<bits/stdc++.h>
#define MOD 1000000007
#define N 5009
//#define DEBUG
using namespace std;
typedef long long ll;

inline ll read(){
	ll x=0;bool sym=0;char ch=getchar();
	while(!isdigit(ch)) sym^=(ch=='-'),ch=getchar();
	while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return sym?-x:x;
}

ll c,t,n,p,a[N];

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	c=read(),t=read();
	while(t--){
		n=read(),p=read();
		for(ll i=1;i<=n;i++) a[i]=read();
	}
	
	return 0;
}
