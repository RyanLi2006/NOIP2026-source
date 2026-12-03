#include<bits/stdc++.h>
#define N 200009
//#define DEBUG
using namespace std;
typedef long long ll;

inline ll read(){
	ll x=0;bool sym=0;char ch=getchar();
	while(!isdigit(ch)) sym^=(ch=='-'),ch=getchar();
	while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return sym?-x:x;
}

ll c,t,n,q,a[N],b[N];
vector<ll> to[N];

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	c=read(),t=read();
	while(t--){
		n=read(),q=read();
		for(ll i=1;i<=n;i++) a[i]=read(),b[i]=read();
		for(ll i=1;i<n;i++){
			ll u=read(),v=read();
			to[u].push_back(v);
			to[v].push_back(u);
		}
		for(ll i=1;i<=q;i++){
			ll w=read(),r=read();
		}
	} 
	
	return 0;
} 
