#include<bits/stdc++.h>
#define ll long long
#define N 600009
using namespace std;
ll c,t,a[N],ans[N],qian[N],n,q,x[N];
struct node{ll b,y,r,id,ans;}s[N];
void baoli1(){
	for(ll i=1;i<=q;i++){
		if(s[i].ans!=-1)continue;
		ll now=s[i].y,tim=s[i].r;
		ll l=now-1,r=now,sum=s[i].b;
//		cout<<i<<" "<<now<<endl;
		while(1){
			ll nl=l,nr=r;
			while(r<=n&&sum>=a[r]){
				sum+=a[r];
				r++;
				if(r>n)break;
				tim-=x[r]-x[r-1];
				if(tim<0)break;
			}
			tim-=(x[r]-x[l]);
			if(r>n||tim<0)break;
			while(l>=1&&sum>=a[l]){
				sum+=a[l];
				l--;
				if(l<1)break;
				tim-=x[l+1]-x[l];
				if(tim<0)break;
			}
			tim-=(x[r]-x[l]);
			if(l<1||tim<0)break;
			if(nl==l&&nr==r)break;
		}
		s[i].ans=sum;
	}
	for(ll i=1;i<=q;i++)printf("%lld ",s[i].ans);
	printf("\n");
}
struct SGT{
	ll tree[N*4];
	void pushdown(ll now){
		tree[now]=max(tree[now*2],tree[now*2+1]);
	}	
	void update(ll now,ll l,ll r,ll id,ll val){
		if(l==r){
			tree[now]=val;
			return;
		}
		ll mid=l+r>>1;
		if(id<=mid)update(now*2,l,mid,id,val);
		else update(now*2+1,mid+1,r,id,val);
		pushdown(now);
	}
	ll query(ll now,ll l,ll r,ll L,ll R){
		if(R<l||L>r)return -2147483648000;
		if(L<=l&&r<=R)return tree[now];
		ll mid=l+r>>1;
		return max(query(now*2,l,mid,L,R),query(now*2+1,mid+1,r,L,R));
	}
}A;
void baoli2(){
	for(ll i=1;i<=n;i++){
		ll val=a[i]-qian[i-1];
		A.update(1,1,n,i,val);
	}
	for(ll i=1;i<=q;i++){
		if(s[i].ans!=-1)continue;
		ll L=1,R=n,ans=0;
		ll tim=s[i].r;
		while(L<=R){
			ll mid=L+R>>1ll;
			if(s[i].b>=A.query(1,1,n,1,mid))ans=mid,L=mid+1;
			else R=mid-1;
		}
		L=1,R=n;
		ll ans2=0;
		while(L<=R){
			ll mid=L+R>>1ll;
			if(x[mid]<=tim+x[1])ans2=mid,L=mid+1;
			else R=mid-1;
		}
		ans=min(ans,ans2);
		s[i].ans=s[i].b+qian[ans];
	}
	for(ll i=1;i<=q;i++)printf("%lld ",s[i].ans);
	printf("\n");
}
void solve(){
	scanf("%lld%lld",&n,&q);
	for(ll i=1;i<=n;i++)scanf("%lld",&a[i]);
	for(ll i=1;i<=n;i++)scanf("%lld",&x[i]);
	qian[0]=0;
	for(ll i=1;i<=n;i++)qian[i]=qian[i-1]+a[i];
	for(ll i=1;i<=q;i++){
		scanf("%lld%lld%lld",&s[i].b,&s[i].y,&s[i].r);
		s[i].id=i,s[i].ans=-1;
		if(s[i].y>x[n])s[i].ans=s[i].b;
		else {
			ll now=lower_bound(x+1,x+1+n,s[i].y)-x;
			s[i].r-=(x[now]-s[i].y);
			s[i].y=now;
			if(s[i].r<0)s[i].ans=s[i].b;
		}
	}
	if(n<=2000){
		baoli1();
		return;
	}
	if(15<=c&&c<=17){
		baoli2();
		return;
	}
}
int main(){
//	freopen("brave7.in","r",stdin);
//	freopen("ans.out","w",stdout);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)solve();
	return 0;
} 
