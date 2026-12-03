#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define psb push_back
#define f(i,l,r) for(int i=l,R##R=r;i<=R##R;++i)
#define g(i,l,r) for(int i=l,R##R=r;i>=R##R;--i)
const int N=5e5+10;
int n,q,x,l,r,o,a[N],p[N];
ll b,t,s[N];
struct A{
	ll st[20][N];
	void upt(int p,ll k){
		st[0][p]=k;
	}
	void init(){
		f(i,1,19) f(j,1,n-(1<<i)+1) st[i][j]=max(st[i-1][j],st[i-1][j+(1<<i-1)]);
	}
	int qry(int p,ll k){
		g(i,19,0) if(p>=(1<<i)&&st[i][p-(1<<i)+1]<=k) p-=1<<i;
		return p;
	}
}t1,t2;
ll qry(){
	while(t>=0){
		if((l<1||b<a[l])&&(r>n||b<a[r])) return b;
		if(o){
			if(r>n||p[r]-x>t) return b;
			if(b<a[r]) t-=p[r]-x,x=p[r],o=0;
			else{
				int pr=min((ll)n-t2.qry(n-r+1,b-s[r-1])+1,upper_bound(p+r,p+n+1,x+t)-p);
				if(pr>n) return b+s[n]-s[r-1];
				b+=s[pr-1]-s[r-1],r=pr,t-=p[r]-x,x=p[r],o=0;
			}
		}
		else{
			if(l<1||x-p[l]>t) return b;
			if(b<a[l]) t-=x-p[l],x=p[l],o=1;
			else{
				int pl=max((ll)t1.qry(l,b+s[l]),lower_bound(p+1,p+l+1,x-t)-p-1);
				if(pl<1) return b+s[l];
				b+=s[l]-s[pl],l=pl,t-=x-p[l],x=p[l],o=1;
			}
		}
	}
	return b;
}
void mian(){
	cin>>n>>q;
	f(i,1,n) cin>>a[i],s[i]=s[i-1]+a[i],t1.upt(i,a[i]+s[i]),t2.upt(n-i+1,a[i]-s[i-1]);
	f(i,1,n) cin>>p[i];
	t1.init(),t2.init();
	while(q--) cin>>b>>x>>t,r=upper_bound(p+1,p+n+1,x)-p,l=r-1,o=1,cout<<qry()<<' ';
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0),cout.tie(0);
	int C,T=1; cin>>C>>T; f(i,1,T) mian();
	return 0;
}
