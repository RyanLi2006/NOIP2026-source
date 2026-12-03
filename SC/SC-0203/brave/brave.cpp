#include<bits/stdc++.h>
#define ls (rt<<1)
#define rs (rt<<1|1)
#define lson ls,l,mid
#define rson rs,mid+1,r
using namespace std;
using ll=long long;
const int N=5e5+10;
ll inf=1e18+10;

ll n,m,tot;
ll a[N],b[N],pr[N],sf[N];
struct hhj{
	ll tr[N*4],b[N*4];
	void build(ll rt,ll l,ll r,ll op){
		b[rt]=1;
		if(l==r){
			if(op==1)tr[rt]=pr[l];
			if(op==2)tr[rt]=sf[l];
			if(op==3)tr[rt]=a[l];
			return;
		}
		ll mid=l+r>>1;
		build(lson,op);build(rson,op);
		push_up(rt);
	}
	void push_up(ll rt){
		tr[rt]=max(tr[ls],tr[rs]);
	}
	ll query_mx(ll rt,ll l,ll r,ll ql,ll qr){
		if(l>=ql&&r<=qr){
			return tr[rt];
		}
		ll mid=l+r>>1;
		if(qr<=mid) return query_mx(lson,ql,qr);
		if(ql>mid) return query_mx(rson,ql,qr);
		return max(query_mx(lson,ql,qr),query_mx(rson,ql,qr));
	}
	ll query_sum(ll rt,ll l,ll r,ll ql,ll qr){
		if(l>=ql&&r<=qr){
			ll op=b[rt];
			b[rt]=0;
			return tr[rt]*op;
		}
		ll mid=l+r>>1;
		if(qr<=mid) return query_sum(lson,ql,qr);
		if(ql>mid) return query_sum(rson,ql,qr);
		return query_sum(lson,ql,qr)+query_sum(rson,ql,qr);
	}
}tr1,tr2,tr3;//前缀差分，后缀差分，完整。
void s1(){
//	cerr<<n<<" "<<m<<"\n";
	for(int i=1;i<=n;i++){
		cin>>a[i];
//		cerr<<a[i]<<" \n"[i==n];
	}
	for(int i=1;i<=n;i++){
		cin>>b[i];
//		cerr<<b[i]<<" \n"[i==n];
	} 
	while(m--){
		ll x,s,t,id,op=0;
		vector<bool> c(n+1,0);
		cin>>x>>s>>t;
		ll l=1,r=n;
		while(l<r){
			ll mid=(l+r>>1);
			if(b[mid]<s) l=mid+1;
			else r=mid;
		}
		if((b[l]-s)>t||b[l]<s){
			cout<<x<<" ";
//			cerr<<x<<" ";
			continue;
		}
		id=l;
		ll la=0;
		if(x>=a[l])x+=a[l],c[l]=1,la=0;
		else op=1,la=1;
		t-=b[l]-s;
//		cout<<op<<" ";
		while(t){
			ll nxt=id+(op==0?1:-1);
//			cout<<nxt<<" ";
			if(nxt<0||nxt>n) break;
			if(t<abs(b[id]-b[nxt])) break;
			t-=abs(b[id]-b[nxt]);
			if(x>=a[nxt]) x+=a[nxt]*(!c[nxt]),c[nxt]=1,la=0,id=nxt;
			else {
				op^=1;
				if(la==1) break;
				la=1;
			}
//			cout<<nxt<<' ';
//			cerr<<nxt<<" ";
		}
//	cout<<'\n';
		cout<<x<<" ";
//		cerr<<x<<" ";
	} 
	cout<<'\n';
}
void solve(){
	tot=0;
	cin>>n>>m;
	if(n<=2000){
		s1();
		return;
	}
	a[0]=a[n+1]=inf;
	b[0]=-1e9,b[n+1]=1e9;
	for(int i=1;i<=n+1;i++){
		cin>>a[i];
		pr[i]=a[i]-a[i-1];
	}
	for(int i=n+1;i;i--) {
		sf[i]=a[i]-a[i+1];
	}
	for(int i=1;i<=n;i++){
		cin>>b[i];
	} 
	tr1.build(1,0,n+1,1);
	tr2.build(1,0,n+1,2);
	tr3.build(1,0,n+1,3);
	while(m--){
		ll x,s,t,op=1;// 初始攻击力，下标，挑战时间，向左/右移动；
		cin>>x>>s>>t;
		ll lm=n+1,rm=-1;
		while(t){
			ll l,r;
			if(op==1){
				//第一步：找到 s 对应的下一个怪兽。
				l=1,r=n;
				while(l<r){
					ll mid=(l+r>>1);
					if(b[mid]<s) l=mid+1;
					else r=mid;
				}
				if((b[l]-s)>t){
					break;
				}
				if(x<a[l]){
					op=0;
					continue;
				}
				ll y=x-a[l],id=l;
				t-=b[l]-s;
				s=b[l];
				//第二步：差分数组找第一个不满足条件的下标。即 y<=sum(l,r),(l<=r<=n,l为定值)； 
				r=n;l++;
				while(l<r){
					ll mid=(l+r>>1);
					if(tr1.query_mx(1,0,n+1,l,mid)>y) r=mid;
					else if(b[mid]-s>t) r=mid;
					else l=mid+1;
				}
				x+=tr3.query_sum(1,0,n+1,id,l-1);
				if(t<=(b[l]-s)) break;
				t-=b[l]-s;
				op^=1;
			} 
			else {
				//第一步：找到 s 对应的下一个怪兽。
				l=1,r=n;
				while(l<r){
					ll mid=(l+r>>1);
					if(b[mid]>s) r=mid-1;
					else l=mid;
				}
				if(abs(b[l]-s)>t){
					break;
				}
				if(x<a[l]){
					op=0;
					continue;
				}
				ll y=x-a[l],id=l;
				t-=s-b[l];
				s=b[l];
				//第二步：差分数组找第一个不满足条件的下标。即 y<=sum(l,r),(l<=r<=n,l为定值)； 
				r=n;l++;
				while(l<r){
					ll mid=(l+r>>1);
					if(tr1.query_mx(1,0,n+1,mid,r)>y) l=mid;
					else if(b[mid]-s>t) l=mid;
					else r=mid-1;
				}
				x+=tr3.query_sum(1,0,n+1,l+1,id);
				if(t<=abs(b[l]-s)) break;
				t-=s-b[l];
				op^=1;
			} 
		} 
		cout<<x<<" ";
	}
	cout<<"\n";
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int op,t=1;
	cin>>op>>t;
	while(t--){
		solve();
	}
	return 0;
}