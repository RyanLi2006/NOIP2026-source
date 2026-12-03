#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read(){
	ll f=1,x=0;
	char ch=getchar();
	while(ch>'9'||ch<'0'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return f*x;
}
inline void write(ll x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
const ll MAXN=5e5+10;
ll n,q,at[MAXN],ax[MAXN];
void harvey2019(ll b,ll y,ll x,ll t){
	ll l=y-1,r=y,op=1;
	while(1){
		if(r>=n+1&&op==1){write(b),putchar(' ');return;}
		if(l<=0&&op==-1){write(b),putchar(' ');return;}
		if(op==1){
			if(b>=at[r]){
				t-=ax[r]-x;
				if(t<0){write(b),putchar(' ');return;}
				x=ax[r];
				b+=at[r];
				r++;
			}
			else{
				op=-1;
				t-=ax[r]-x;
				if(t<0){write(b),putchar(' ');return;}
				x=ax[r];
			}
		}
		else{
			if(b>=at[l]){
				t-=x-ax[l];
				if(t<0){write(b),putchar(' ');return;}
				b+=at[l];
				x=ax[l];
				l--;
			}
			else{
				op=1;
				t-=x-ax[l];
				if(t<0){write(b),putchar(' ');return;}
				x=ax[l];
			}
		}
		if(b<at[l]&&b<at[r]){write(b),putchar(' ');return;}
		if(l<=0&&op==-1){write(b),putchar(' ');return;}
		if(r>=n+1&&op==1){write(b),putchar(' ');return;}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c=read(),t=read();
	while(t--){
		n=read(),q=read();
		for(ll i=1;i<=n;i++)at[i]=read();
		ax[0]=1e18;ax[n+1]=1e18;
		for(ll i=1;i<=n;i++)ax[i]=read();
		while(q--){
			ll B=read(),Y=read(),R=read();
			ll y=upper_bound(ax+1,ax+n+1,Y)-ax;
			harvey2019(B,y,Y,R);
		}
		cout<<endl;
	}
	return 0;
}
