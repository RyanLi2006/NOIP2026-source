#include<bits/stdc++.h>
#ifdef __unix__
#define _getchar_nolock getchar_unlocked
#define _putchar_nolock putchar_unlocked
#endif
using namespace std;
typedef long long ll;
const ll N=5e5+5;
ll c,t,n,q,ans,a[N],b[N];
inline ll read(){
	char c=_getchar_nolock();
	ll res=0;
	bool f=1;
	while(!isdigit(c)){
		if(c=='-')f=0;
		c=_getchar_nolock();
	}while(isdigit(c))res=(res<<3ll)+(res<<1ll)+(c-'0'),c=_getchar_nolock();
	return f?res:-res;
}inline void sol(ll f,ll g,ll h){
	ans=f;
	bool t=1;
	ll lp=lower_bound(b+1,b+1+n,g)-b-1,ln=lp+1;
	for(ll tm=0;tm<=h;){
		if((t&&ln>n)||((!t)&&lp<1))return;
		if(a[lp]>ans&&a[ln]>ans)return;
		if(t)tm+=b[ln]-g,g=b[ln];
		else tm+=g-b[lp],g=b[lp];
		if(tm>h)break;
		if(t){
			if(ans>=a[ln])ans+=a[ln],ln++;
			else t=0;
		}else{
			if(ans>=a[lp])ans+=a[lp],lp--;
			else t=1;
		}
	}
}int main(){
	freopen("brave.in","r",stdin),freopen("brave.out","w",stdout),c=read(),t=read();
	while(t--){
		n=read(),q=read();
		for(ll i=1;i<=n;i++)a[i]=read();
		for(ll i=1;i<=n;i++)b[i]=read();
		for(ll i=1,b,y,r;i<=q;i++)b=read(),y=read(),r=read(),sol(b,y,r),printf("%lld ",ans);
		_putchar_nolock('\n');
	}return 0;
}

