#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define ld long double
#define cll const ll
#define all(x) x.begin(),x.end()
#define Set(x,y) memset(x,y,sizeof(x))
#define rep(i,a,b) for(ll i=(a);i<=(b);++i)
#define Rep(i,a,b) for(ll i=(b);i<=(a);--i)
using namespace std;
cll N=500009;
ll x[N],a[N],n,q,ps[N];
namespace BF{
	void solve(){
		x[0]=-1e18,x[n+1]=1e18,a[n+1]=0;
		rep(_,1,q){
			ll y,b,t;cin>>b>>y>>t;
			if(y>x[n]){cout<<b<<" "; continue;}
			ll c=0;
			rep(i,1,n)if(x[i-1]<y&&x[i]>y){c=i;break;}
			ll L=c,R=c-1,dir=1;
			rep(i,1,n){
				ll XX[]={L-1,R+1};
				ll nxt=XX[dir]; ll tneed=abs(x[nxt]-y);
				if(b<a[nxt])nxt=XX[dir^1],tneed+=abs(x[XX[dir]]-x[XX[dir^1]]),dir^=1;
				if(tneed>t)break; t-=tneed;
				if(b<a[nxt])break; b+=a[nxt];
				if(dir)R++; else L--; y=x[nxt];
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
}
namespace SpeB{
	inline ll Abs(ll x){return x<0?-x:x;}
	void solve(){
		x[0]=-1e18,x[n+1]=1e18,a[n+1]=0;
		rep(_,1,q){
			ll y,b,t;cin>>b>>y>>t;
			if(y>x[n]){cout<<b<<" "; continue;}
			ll c=lower_bound(x+1,x+1+n,y)-x;
			ll L=c,R=c-1,dir=1;
			rep(i,1,30){
				ll XX[]={L-1,R+1};
				ll nxt=XX[dir]; ll tneed=Abs(x[nxt]-y);
				if(b<a[nxt])nxt=XX[dir^1],tneed+=Abs(x[XX[dir]]-x[XX[dir^1]]),dir^=1;
				t-=tneed; if(t<0)break;
				if(b<a[nxt]){t=-1;break;} b+=a[nxt];
				if(dir)R++; else L--; y=x[nxt];
			}
			if(t<0){cout<<b<<" "; continue;}
			if(dir){
				ll k=upper_bound(x+R,x+n+2,y+t)-x;
				cout<<b+ps[k-1]-ps[R]<<" ";
			}else{
				ll k=lower_bound(x,x+L+1,y-t)-x;
				cout<<b+ps[L-1]-ps[k-1]<<" ";
			}
		}
		cout<<"\n";
	}
}
namespace SpeC{
	ll pm[N];
	void solve(){
		pm[1]=a[1];
		rep(i,2,n)pm[i]=max(pm[i-1],a[i]-ps[i-1]);
		rep(_,1,q){
			ll y,b,t;cin>>b>>y>>t;
			ll l=1,r=n,ans=0;
			while(l<=r){
				ll mid=(l+r)/2;
				if(pm[mid]<=b&&x[mid]-y<=t)ans=mid,l=mid+1;
				else r=mid-1;
			}
			cout<<b+ps[ans]<<" ";
		}
		cout<<endl;
	}
}
ll st1[N][25],st2[N][25],lg2[N];
void init(){
	lg2[1]=0;
	rep(i,2,n)lg2[i]=lg2[i>>1]+1;
	rep(i,1,n)st1[i][0]=a[i]-ps[i-1];
	rep(i,1,n)st2[i][0]=a[i]+ps[i]-ps[n];
	rep(j,1,lg2[n])rep(i,1,n-(1<<j)+1)st1[i][j]=max(st1[i][j-1],st1[i+(1<<j-1)][j-1]);
	rep(j,1,lg2[n])rep(i,1,n-(1<<j)+1)st2[i][j]=max(st2[i][j-1],st2[i+(1<<j-1)][j-1]);
}
ll rmq(ll l,ll r,ll dir){
	ll lg=lg2[r-l+1];
	if(dir)return max(st1[l][lg],st1[r-(1<<lg)+1][lg]);
	return max(st2[l][lg],st2[r-(1<<lg)+1][lg]);
}
void search_left(ll&L,ll&R,ll&y,ll&b,ll&t){
	ll l=1,r=L-1,ans=L;
	while(l<=r){
		ll mid=(l+r)/2;
		if(rmq(mid,L-1,0)+ps[n]-ps[L-1]<=b&&y-x[mid]<=t)r=mid-1,ans=mid;
		else l=mid+1;
	}
	t-=y-x[ans-1],b+=ps[L-1]-ps[ans-1];
	L=ans,y=x[L-1];
}
void search_right(ll&L,ll&R,ll&y,ll&b,ll&t){
	ll l=R+1,r=n,ans=R;
	while(l<=r){
		ll mid=(l+r)/2;
		if(rmq(R+1,mid,1)+ps[R]<=b&&x[mid]-y<=t)l=mid+1,ans=mid;
		else r=mid-1;
	}
	t-=x[ans+1]-y,b+=ps[ans]-ps[R];
	R=ans,y=x[R+1];
}
void solve(){
	init();
	x[0]=-1e18,x[n+1]=1e18,a[n+1]=0;
	rep(_,1,q){
		ll y,b,t;cin>>b>>y>>t;
		if(y>x[n]){cout<<b<<" "; continue;}
		ll c=lower_bound(x+1,x+1+n,y)-x;
		ll L=c,R=c-1,dir=1;
		while(t>=0){
			if(b<a[R+1]&&b<a[L-1])break;
			if(dir)search_right(L,R,y,b,t);
			else search_left(L,R,y,b,t);
			dir^=1;
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
void work(int c){
	cin>>n>>q;
	rep(i,1,n)cin>>a[i],ps[i]=ps[i-1]+a[i];
	rep(i,1,n)cin>>x[i];
	if(15<=c&&c<=17)SpeC::solve();
	else if(c<=9)BF::solve();
	else if(10<=c&&c<=12)SpeB::solve();
	else solve();
}
int main(){
	freopen("brave9.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,T=1; cin>>c>>T;
	while(T--)work(c);
	return 0;
}
