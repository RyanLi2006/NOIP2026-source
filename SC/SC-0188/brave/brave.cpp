#include<bits/stdc++.h>
#define ll long long
#define int long long
using namespace std;
const int MAXN=5e5+10;
const ll INF=1e18;
ll n,q,a[MAXN],x[MAXN],pre[MAXN],suf[MAXN];
ll lim1[MAXN],lim2[MAXN];
namespace SEG1{
	ll tree[MAXN<<2];
	inline void push_up(int rt){tree[rt]=min(tree[rt<<1],tree[rt<<1|1]);}
	inline void build(int rt,int l,int r){
		if (l==r)return tree[rt]=lim1[l],void();
		int mid=(l+r)>>1;
		build(rt<<1,l,mid),build(rt<<1|1,mid+1,r);
		push_up(rt);
	}
	inline ll query(int rt,int l,int r,int L,int R,int val){
		if (l==r)return l;
		ll mid=(l+r)>>1,res=INF;
		if (L<=mid&&tree[rt<<1]<val)res=min(res,query(rt<<1,l,mid,L,R,val));
		if (R>mid&&tree[rt<<1|1]<val)res=min(res,query(rt<<1|1,mid+1,r,L,R,val));
		return res;
	}
}
namespace SEG2{
	ll tree[MAXN<<2];
	inline void push_up(int rt){tree[rt]=min(tree[rt<<1],tree[rt<<1|1]);}
	inline void build(int rt,int l,int r){
		if (l==r)return tree[rt]=lim2[l],void();
		int mid=(l+r)>>1;
		build(rt<<1,l,mid),build(rt<<1|1,mid+1,r);
		push_up(rt);
	}
	inline ll query(int rt,int l,int r,int L,int R,int val){
		if (l==r)return l;
		ll mid=(l+r)>>1,res=0;
		if (R>mid&&tree[rt<<1|1]<val)res=max(res,query(rt<<1|1,mid+1,r,L,R,val));
		if (L<=mid&&tree[rt<<1]<val)res=max(res,query(rt<<1,l,mid,L,R,val));
		return res;
	}
}
namespace yixing{
	inline void init(){
		fill(pre,pre+2+n,0);
		fill(suf,suf+2+n,0);
		fill(x,x+2+n,0);
	}
	inline void Main(){
		cin>>n>>q;
		init();
		for (int i=1;i<=n;i++)cin>>a[i];
		for (int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
		for (int i=n;i>=1;i--)suf[i]=suf[i+1]+a[i];
		for (int i=1;i<=n;i++)lim1[i]=pre[i-1]-a[i],lim2[i]=suf[i+1]-a[i];
//		for (int i=1;i<=n;i++)cout<<lim1[i]<<" ";
//		cout<<"\n";
//		for (int i=1;i<=n;i++)cout<<lim2[i]<<" ";
//		cout<<"\n";
		SEG1::build(1,1,n);
		SEG2::build(1,1,n);
		for (int i=1;i<=n;i++)cin>>x[i];
		x[0]=-INF,x[n+1]=INF;
		while (q--){
			ll b,y;ll r;cin>>b>>y>>r;
			ll llast=lower_bound(x,x+1+n,y)-x-1,rlast=llast+1;
			if (y>x[n]){cout<<b<<" ";continue;}
		//	cout<<llast<<" "<<rlast<<"\n";
			ll pos=llast;
			ll i=0,cntl=0,cntr=0;
			while (1){
		//		cout<<"new:"<<r<<"\n";
				if (i%2==0){
					ll p=SEG1::query(1,1,n,llast+1,n,pre[llast]-b);
					ll t1=upper_bound(x+pos,x+2+n,r+y)-x;
				//	cout<<t1<<" ";
				//	cout<<p<<".........";
					ll newpos=min(p,t1);
				//	cout<<newpos<<"\n";
					r-=(2ll*(x[newpos]-y));
					b+=pre[newpos-1]-pre[llast];
				//	cout<<"b1:"<<b<<"\n";
					if (llast==newpos-1){
						cntl++;
						if (cntl>2)break;
					}
					llast=newpos-1;
				}else {
					if (y<x[1])break;
					ll p=SEG2::query(1,0,n,0,rlast-1,suf[rlast]-b);
				//	cout<<y-r<<"\n";
					ll t2=lower_bound(x,x+pos+1,y-r)-x-1;
				//	cout<<"T2part:"<<p<<" "<<t2<<"\n";
					ll newpos=max(p,t2);
				//	cout<<"new2:"<<newpos<<"\n";
					r-=(2ll*(y-x[newpos]));
					b+=suf[newpos+1]-suf[rlast];
					if (rlast==newpos+1){
						cntr++;
						if (cntr>2)break;
					}
					rlast=newpos+1;
			//		cout<<x[t2]<<" ";
				//	cout<<p<<" ";
				//	cout<<"\n";
				}
				if (r<=0)break;
				i++;
			}
			cout<<b<<" ";
	//		cout<<"\n";
		}
		cout<<"\n";
	}
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;cin>>c>>t;
	while (t--)yixing::Main();
	return 0;
}