#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e9+7;
ll c,t,n,p;
ll a[5005];
ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f*=-1,ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
int main(){
	freopen("brid.in","r",stdin);
	freopen("bird.out","w",stdout); 
	ll d=1;
	c=read(),t=read();
	for (int x=1;x<=t;x++){
		n=read(),p=read();
		for (int i=1;i<=n;i++)
		a[i]=read();
		for (int i=1;i<=n;i++)
		d*=n,d%=N;
		printf("%lld\n",d);
	}
}
