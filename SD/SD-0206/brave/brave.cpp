#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5+10;
ll id,t,n,q,a[N],p[N],pre[N],suf[N],s[N],ans[N];
struct sqy{
	ll b,y,r,id;
}c[N];
bool cmp(sqy u,sqy v){
	return u.b<v.b;
}
void solve(){
	scanf("%lld%lld",&n,&q);
	for(ll i=0;i<=n+1;i++){
		pre[i]=suf[i]=s[i]=0;
	}
	for(ll i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		pre[i]=max(pre[i-1],a[i]);
		s[i]=s[i-1]+a[i];
	}
	for(ll i=n;i>=1;i--){
		suf[i]=max(suf[i+1],a[i]);
	}
	for(ll i=1;i<=n;i++){
		scanf("%lld",&p[i]);
	}
	for(ll i=1;i<=q;i++){
		scanf("%lld%lld%lld",&c[i].b,&c[i].y,&c[i].r);
		c[i].id=i;
	}
	if(id>=15&&id<=17){
		sort(c+1,c+q+1,cmp);
		ll r=0;
		for(ll i=1;i<=q;i++){
			while(r<n&&s[r]+c[i].b>=a[r+1])r++;
			ll g=upper_bound(p+1,p+n+1,c[i].y+c[i].r)-p-1;
			ans[c[i].id]=c[i].b+s[min(g,r)];
		}
		for(ll i=1;i<=q;i++){
			if(i!=1)printf(" ");
			printf("%lld",ans[i]);
		}
		printf("\n");
		return;
	}
	for(ll step=1;step<=q;step++){
		if(step!=1)printf(" "); 
		if(c[step].y>p[n]){
			printf("%lld",c[step].b);
			continue;
		}
		ll g=upper_bound(p+1,p+n+1,c[step].y)-p;
		ll l=g-1,r=g,nowa=c[step].b,f=0,nowx=c[step].y;
		bool flag=false;
		while(c[step].r>0){
			if(f==0){
				if(r>n)break;
				if(p[r]-nowx>c[step].r){
					c[step].r=0;
					break;
				}
				if(nowa>=suf[r]){
					ll v=upper_bound(p+1,p+n+1,nowx+c[step].r)-p-1;
					nowa+=s[v]-s[r-1];
					break;
				}					
				c[step].r-=p[r]-nowx;
				nowx=p[r];
				if(nowa>=a[r]){
					flag=false;
					nowa+=a[r];
					r++;
				}
				else{
					if(flag)break;
					flag=true;
					f=1;
				}
			}
			else{
				if(l<1)break;
				if(nowx-p[l]>c[step].r){
					c[step].r=0;
					break;
				}
				if(nowa>=pre[l]){
					ll v=lower_bound(p+1,p+n+1,nowx-c[step].r)-p;
					nowa+=s[l]-s[v-1];
					break;
				}
				c[step].r-=nowx-p[l];
				nowx=p[l];
				if(nowa>=a[l]){
					flag=false;
					nowa+=a[l];
					l--;
				}
				else{
					if(flag)break;
					flag=true;
					f=0;
				}
			}
		}
		printf("%lld",nowa);
	}
	printf("\n");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&id,&t);
	while(t--)solve();
	return 0;
} 
