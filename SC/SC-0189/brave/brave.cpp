#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define rep(i,l,r) for(int i=(l),num##i=(r);i<=num##i;++i)
#define per(i,r,l) for(itn i=(r),num##i=(l);i>=num##i;--i)
#define ML cerr<<(&M2-&M1)/1024.0/1024<<" MB\n"
#define TL cerr<<1.0*clock()/CLOCKS_PER_SEC<<" s\n"
#define fileI(x) freopen(x, "r", stdin)
#define fileO(x) freopen(x, "w", stdout)
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
bool M1;
const int N=5e5+5;
const ll INF=0x3f3f3f3f3f3f3f3f;
int n,q;
ll a[N], asum[N], pos[N];
struct Point{
int l,r,tp,aid,fl,fr;
ll sum,tim;
	bool operator < (const Point &that)const{
		return sum>that.sum;
	}
};
priority_queue<Point> que;
ll ans[N];
ll L[N],R[N];
void Solve(){
	scanf("%d%d",&n,&q);
	rep(i,0,n+1)L[i]=i+1,R[i]=i-1;
	rep(i,1,n)scanf("%lld",&a[i]),asum[i]=asum[i-1]+a[i];
	rep(i,1,n)scanf("%lld",&pos[i]);
	pos[0]=-INF,pos[n+1]=INF;
	while(!que.empty())que.pop();
	rep(i,1,q){
		ll b,ps,tim;
		// y: pos; b: sum; r: time
		scanf("%lld%lld%lld",&b,&ps,&tim);
		int p=lower_bound(pos+1,pos+n+1,ps)-pos;
		if(pos[p]-ps>tim){
			ans[i]=b;
			continue;
		}
		tim-=pos[p]-ps;
		que.push(Point{p,p-1,1,i,0,0,b,tim});
//		if(b>=a[p]){
//			que.push(Point{p,p,1,i,b+a[p],r});
//			continue;
//		}
//		if(pos[p]-pos[p-1]>r){
//			ans[i]=b;
//			continue;
//		}
//		r-=pos[p]-pos[p-1];
//		if(b>=a[p-1]){
//			que.push(Point{p-1,p-1,-1,i,b+a[p-1],r});
//			continue;
//		}
//		ans[i]=b;
	}
	while(!que.empty()){
		Point cur=que.top();
		que.pop();
		int l=cur.l, r=cur.r,fl=cur.fl,fr=cur.fr;
		ll sum=cur.sum,tim=cur.tim;
		if(fl&&fr){
			ans[cur.aid]=sum;
			continue;
		}
//		cerr<<cur.tp<<'\n';
//		if(cur.aid==2){
//			cerr<<"cur.ans = "<<cur.sum<<"cur.tp = "<<cur.tp<<'\n';
//			cerr<<"l, r = "<<l<<' '<<r<<'\n';
//			cerr<<pos[r+1]-pos[r]<<'\n';
//		}
//		if(cur.tp==1){
//			int rr=R[r+1];
//			if(pos[rr+1]-pos[r+1]>tim){
//				int lp=r+1,rp=rr+1;
//				while(lp<rp){
//					int mid=lp+rp+1>>1;
//					if(pos[mid]-pos[r+1]>tim)rp=mid-1;
//					else lp=mid;
//				}
//				sum+=asum[lp]-asum[r];
//				ans[cur.aid]=sum;
//				continue;
//			}
//			tim-=pos[rr+1]-pos[r+1];
//			sum+=asum[rr]-asum[r];
//			r=rr;
//		}
//		else{
//			int l2=L[l-1];
//			if(pos[l-1]-pos[l2-1]>tim){
//				int lp=l2-1,rp=l-1;
//				while(lp<rp){
//					int mid=lp+rp>>1;
//					if(pos[l-1]-pos[mid]>tim)lp=mid+1;
//					else rp=mid;
//				}
//				sum+=asum[l-1]-asum[lp-1];
//				ans[cur.aid]=sum;
//				continue;
//			}
//			tim-=pos[l-1]-pos[l2-1];
//			sum+=asum[l-1]-asum[l2-1];
//			l=l2;
//		}
		if(cur.tp==1){
//			if(pos[r+1]-pos[r]>tim){
//				if(cur.aid==2)cerr<<sum<<'\n';
//				ans[cur.aid]=sum;
//				continue;
//			}
//			tim-=pos[r+1]-pos[r];
			if(sum>=a[r+1]){
				fl=fr=0;
				sum+=a[r+1];
				L[r+1]=min(L[r+1],1LL*l);
				++r;
				if(pos[r+1]-pos[r]>tim){
					ans[cur.aid]=sum;
					continue;
				}
				tim-=pos[r+1]-pos[r];
				que.push({l,r,1,cur.aid,fl,fr,sum,tim});
				continue;
			}
			fr=1;
			if(pos[r+1]-pos[l-1]>tim){
//				if(cur.aid==2)cerr<<sum<<'\n';
				ans[cur.aid]=sum;
				continue;
			}
			tim-=pos[r+1]-pos[l-1];
//	cerr<<cur.aid<<'\n';
			que.push({l,r,-1,cur.aid,fl,fr,sum,tim});
		}
		else{
//			if(pos[l]-pos[l-1]>tim){
////				if(cur.aid==2)cerr<<sum<<'\n';
//				ans[cur.aid]=sum;
//				continue;
//			}
//			tim-=pos[l]-pos[l-1];
			if(sum>=a[l-1]){
				fl=fr=0;
				sum+=a[l-1];
				R[l-1]=max(R[l-1],1LL*r);
				--l;
				if(pos[l]-pos[l-1]>tim){
					ans[cur.aid]=sum;
					continue;
				}
				tim-=pos[l]-pos[l-1];
				que.push({l,r,-1,cur.aid,fl,fr,sum,tim});
				continue;
			}
			fl=1;
			if(pos[r+1]-pos[l-1]>tim){
				ans[cur.aid]=sum;
				continue;
			}
			tim-=pos[r+1]-pos[l-1];
			que.push({l,r,1,cur.aid,fl,fr,sum,tim});
		}
	}
	rep(i,1,q){
		printf("%lld", ans[i]);
		if(i!=q)putchar(' ');
	}
	putchar('\n');
}
bool M2;
int main(){
	fileI("brave.in");
	fileO("brave.out");
	int bianhao,T;
	scanf("%d%d",&bianhao,&T);
	while(T--){
		Solve();
	}
	return 0;
}