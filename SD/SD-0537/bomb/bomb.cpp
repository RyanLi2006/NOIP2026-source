#include <bits/stdc++.h>
#define ll long long 
using namespace std;
const int N=2e5+10; 
ll c,t,n,q,a[N],b[N],u[N],v[N],w[N],r[N*5];
ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')
			f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x*f;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.in","w",stdout);
	c=read();t=read();
	while(t--){
		ll sum=0;
		n=read();q=read();
		for(ll i=1;i<=n;i++){
			a[i]=read();
			b[i]=read();
			sum+=a[i]; 
		}
		for(ll i=1;i<=n-1;i++){
			u[i]=read();
			v[i]=read();
		}
		for(ll i=1;i<=q;i++){
			w[i]=read();
			r[i]=read();
		}
		cout<<sum<<" ";
	}
	return 0;
}
