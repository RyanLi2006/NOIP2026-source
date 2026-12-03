#include<bits/stdc++.h>
#define eps 1e-7
#define inf 0x3f3f3f3f
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
typedef long double LD;
typedef long long LL;
typedef unsigned long long ULL;
typedef pair<int,int>pii;
#define fi first
#define se second
#define MOD 998244353
#define MAXN 500005
int n,Q,a[MAXN],x[MAXN];
LL S[MAXN],d1[MAXN],d2[MAXN];
LL mx1[19][MAXN],mx2[19][MAXN];
void cons(){
	for(int i=1;i<=n+1;i++)mx1[0][i]=d1[i];
	for(int j=1;j<=18;j++)
		for(int i=1;i<=n+1-(1<<j)+1;i++)
			mx1[j][i]=max(mx1[j-1][i],mx1[j-1][i+(1<<(j-1))]);
	for(int i=0;i<=n;i++)mx2[0][i]=d2[i];
	for(int j=1;j<=18;j++)
		for(int i=0;i<=n-(1<<j)+1;i++)
			mx2[j][i]=max(mx2[j-1][i],mx2[j-1][i+(1<<(j-1))]);
}
LL ask1(int l,int r){
	if(l>r||l<1||r>n+1)return 0;
	int lg=__lg(r-l+1);
	return max(mx1[lg][l],mx1[lg][r-(1<<lg)+1]);
}
LL ask2(int l,int r){
	if(l>r||l<0||r>n)return 0;
	int lg=__lg(r-l+1);
	return max(mx2[lg][l],mx2[lg][r-(1<<lg)+1]);
}
void solve(){
	scanf("%d%d",&n,&Q);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
	for(int i=1;i<=n;i++)scanf("%d",&x[i]);
	for(int i=1;i<=n;i++){
		S[i]=S[i-1]+a[i];
		d1[i]=a[i]-S[i-1];
		d2[i]=a[i]+S[i];
	}
	x[n+1]=inf,d1[n+1]=INF,d2[0]=INF;
	cons();
	while(Q--){
		int cur,l,r;LL now,tim;
		bool pl=0,pr=0;
		scanf("%lld%d%lld",&now,&cur,&tim);
		r=lower_bound(x+1,x+n+1,cur)-x,l=r-1;
		while(1){
			// --->
			int t=r;
			{
				int L=r,R=n+1,mid,ans=n+1;
				LL comp=now-S[r-1];
				while(L<=R){
					mid=(L+R)/2;
					if(ask1(r,mid)>comp)ans=mid,R=mid-1;
					else L=mid+1;
				}
				t=ans;
			}
			// for(;t<=n+1;t++)
			// 	if(d1[t]>now-S[r-1])break;
			// cerr<<t<<'\n';
			if(t==n+1){
				if(x[n]-cur>=tim){
					int t2=upper_bound(x+1,x+n+1,cur+tim)-x-1;
					if(t2>=r)now+=S[t2]-S[r-1];
				}else now+=S[n]-S[r-1];
				break;
			}
			pr=(t==r);
			if(pl&&pr)break;
			if(x[t]-cur>=tim){
				if(pr==1)break;
				int t2=upper_bound(x+1,x+n+1,cur+tim)-x-1;
				t2=min(t2,t-1);
				if(t2>=r)now+=S[t2]-S[r-1];
				break;
			}
			tim-=x[t]-cur,now+=S[t-1]-S[r-1];
			cur=x[t],r=t;
			// cerr<<tim<<' '<<cur<<' '<<now<<'\n';
			// <---
			t=l;
			{
				int L=0,R=l,mid,ans=0;
				LL comp=now+S[l];
				while(L<=R){
					mid=(L+R)/2;
					if(ask2(mid,l)>comp)ans=mid,L=mid+1;
					else R=mid-1;
				}
				t=ans;
			}
			// for(;t>=0;t--)
			// 	if(d2[t]>now+S[l])break;
			// cerr<<t<<'\n';
			if(t==0){
				if(cur-x[1]>=tim){
					int t2=lower_bound(x+1,x+n+1,cur-tim)-x;
					if(t2<=l)now+=S[l]-S[t2-1];
					break;
				}else now+=S[l];
				break;
			}
			pl=(t==l);
			if(pl&&pr)break;
			if(cur-x[t]>=tim){
				if(pl==1)break;
				int t2=lower_bound(x+1,x+n+1,cur-tim)-x;
				t2=max(t2,t+1);
				if(t2<=l)now+=S[l]-S[t2-1];
				break;
			}
			tim-=cur-x[t],now+=S[l]-S[t];
			cur=x[t],l=t;
		}
		printf("%lld ",now);
	}
	puts("");
}
signed main(){
	// auto ST=clock();
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;scanf("%d%d",&C,&T);
	while(T--)solve();
	// auto EN=clock();
	// cerr<<LD(EN-ST)/CLOCKS_PER_SEC<<endl;

	return 0;
}