#include <bits/stdc++.h>
#define ll long long 
using namespace std;
const int N=1e5+10;
ll c,t,a[N],b[N],sumn[N],ax,bx;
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
ll gcd(ll xx,ll yy){
	if(xx==0)
		return yy;
	ll gh=gcd(yy%xx,xx);
	return gh;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();
	t=read();
	for(ll i=1;i<=t;i++){
		a[i]=read();
		b[i]=read();
	}
	for(ll i=1;i<=t;i++){
		ax=min(a[i],b[i]);
		bx=max(a[i],b[i]);
		if(bx%ax==0){
			sumn[i]=bx;
			continue;
		}
		ll gong=gcd(ax,bx);
		sumn[i]=(ax*bx)/gcd(ax,bx);
		ax=ax/gong;
		bx=bx/gong;
		if(bx-ax==1)
			sumn[i]=gong*(ax*bx);
		else{
			ll cha=bx-ax;
			if(cha>ax){
				ll bei=cha/ax;
				for(ll j=bei;j>=1;j--){
					if(cha%bei==0){
						cha=cha/bei;
						break;
					}
				}
				sumn[i]=min(sumn[i],gong*(bx+cha-ax));
			}
			else{
				sumn[i]=min(sumn[i],gong*(bx+(ax-(ax/cha+1)*cha)));
			}
		}
	}
	for(ll i=1;i<=t;i++)
		cout<<sumn[i]<<"\n";
	return 0;
}
