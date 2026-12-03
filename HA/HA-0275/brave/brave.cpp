#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,int> pii;
#define rint register int
//#define int long long
#define fi first
#define se second
const int N = 1e6+5;
int c,T,n,q,lsh[N],tot,x[N],k[N],dat[N][2];
namespace Solve1{
struct A{
	ll s,t;int a,b;
}qq[N];
void run(){
		tot=0;
		cin>>n>>q;
		for(rint i=1;i<=n;++i)cin>>dat[i][0];
		for(rint i=1;i<=n;++i)cin>>dat[i][1],lsh[++tot]=dat[i][1];
		for(rint i=1;i<=q;++i)cin>>qq[i].s>>qq[i].a>>qq[i].t;
		for(int i=1;i<=q;++i)lsh[++tot]=qq[i].a;
		sort(lsh+1,lsh+1+tot),tot=unique(lsh+1,lsh+1+tot)-lsh-1;
		for(rint i=1;i<=n;++i){
		rint d = lower_bound(lsh+1,lsh+1+tot,dat[i][1])-lsh;
		x[d]=dat[i][1],k[d]=dat[i][0];
	}
	for(rint i=1;i<=q;++i){
		rint d = lower_bound(lsh+1,lsh+1+tot,qq[i].a)-lsh;
		x[d]=qq[i].a,k[d]=0,qq[i].a=qq[i].b=d;
	}
	for(rint i=1;i<=q;++i){
//		cerr<<i<<"__\n";
		while(1){
			rint a=qq[i].a,b=qq[i].b;ll& s=qq[i].s,t=qq[i].t;
//			cerr<<a<<' '<<b<<' '<<t<<' '<<s <<endl;
			if(t<x[b]-x[a])break;
			t-=x[b]-x[a];
			rint l=a,r=b;
			while(r<tot&&t>=x[r+1]-x[r]){
				t-=x[r+1]-x[r];
				if(k[r+1]>s)break;
				s+=k[++r];
			}
//			cerr<<l<<' '<<r<<' '<<t<<' '<<s <<endl;
			if(r==tot||t<x[r+1]-x[a])break;
			t-=x[r+1]-x[a];
			while(l>1&&t>=x[l]-x[l-1]){
				t-=x[l]-x[l-1];
				if(k[l-1]>s)break;
				s+=k[--l];
			}
//			cerr<<l<<' '<<r<<' '<<t<<' '<<s <<endl;
			if(l==a&&r==b||l==1||t<x[l]-x[l-1])break;
			t-=x[l]-x[l-1];
			qq[i]={s,t,l,r};
//			cerr<<l<<' '<<r<<' '<<t<<' '<<s<<endl;
		}
		cout<<qq[i].s<<" \n"[i==q];
	}
	}
}
namespace Solve2{
struct B{
	int id,s;ll t;
	bool operator<(const B& b)const{
		return s<b.s;
	}
}qq[N];
	ll ans[N],val[N];
	priority_queue<pii,vector<pii>,greater<pii> > pq;
	void run(){
//		cerr<<T<<"!\n";
		cin>>n>>q;
		for(rint i=1;i<=q;++i)val[i]=ans[i]=0;
		for(rint i=1;i<=n;++i)cin>>k[i];
		for(rint i=1;i<=n;++i)cin>>x[i];
//		cerr<<x[1]<<"!!!!!!\n";
		x[0]=x[1]-1;
		for(rint i=1,y;i<=q;++i){
			ll t;
			cin>>qq[i].s>>y>>t;
			qq[i].t=t-(x[0]-y);
			qq[i].id=i;
		}
		sort(qq+1,qq+1+q);
		for(rint i=1;i<=q;++i)pq.push({qq[i].t,i});
		ll S=0,dw=1,t=0,l=1;
		for(rint i=1;i<=n&&!pq.empty();++i){
			t+=x[i]-x[i-1];
			while(!pq.empty()&&pq.top().fi<t){
				pii e=pq.top();pq.pop();
				if(e.se<l)continue;
				ans[qq[e.se].id]=qq[e.se].s+S;
			}
			if(S+dw<k[i]){
				dw=k[i]-S;
				rint ll = l, rr=q,r=l-1;
				while(ll<=rr){
					rint mid=ll+rr>>1;
					if(qq[mid].s<dw)r=mid,ll=mid+1;
					else rr=mid-1;
				}
				if(r>=l)val[l]=S;
				l=r+1;
			}
//			cerr<<l<<'\n';
//			for(int j=1;j<=q;++j)cerr<<ans[j]<<' ';cerr<<endl;
			S+=k[i];
		}
		while(!pq.empty()){
			pii e=pq.top();pq.pop();
			if(e.se<l)continue;
			ans[qq[e.se].id]=qq[e.se].s+S;
		}
		for(int i=1;i<=q;++i)val[i]=max(val[i],val[i-1]);
		for(int i=1;i<=q;++i){
//			cerr<<"id:"<<i<<":"<<ans[i]<<','<<val[i]<<'\n';
			if(!ans[qq[i].id])ans[qq[i].id]=qq[i].s+val[i];
		}
		for(int i=1;i<=q;++i)cout<<ans[i]<<" \n"[i==q];
	}
}
#define fre(s) freopen(s".in","r",stdin),freopen(s".out","w",stdout)
signed main(){
    fre("brave");
    ios::sync_with_stdio(0),cin.tie(0);
    cin>>c>>T;
    if(c>=15&&c<=17)while(T--)Solve2::run();
    else while(T--)Solve1::run();
    return 0;
}
