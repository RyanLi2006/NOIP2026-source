#include<iostream>
using namespace std;
#define N 500001
int c,T,n,q,i,x[N],a[N],xx,nx,p[2],l,r,mid;
bool f;
long long aa,rr,t,dp[N],s[N];
inline void solve(){
	cin>>n>>q;
	for(i=1;i<=n;++i)cin>>a[i];
	for(i=1;i<=n;++i)cin>>x[i];
	if(c>14&&c<18){
		for(i=1;i<=n;++i){
			s[i]=s[i-1]+a[i];
			dp[i]=max(dp[i-1],a[i]-s[i-1]);
		}while(q--){
			cin>>aa>>xx>>rr;
			l=1;r=n+1;
			while(l<r){
				mid=l+r>>1;
				if(x[mid]-xx>rr||dp[mid]>aa)r=mid;
				else l=mid+1;
			}cout<<aa+s[l-1]<<' ';
		}cout<<'\n';
		return;
	}
	while(q--){
		cin>>aa>>xx>>rr;
		nx=lower_bound(x+1,x+1+n,xx)-x;
		if(nx>n){
			cout<<aa<<' ';
			continue;
		}
		t=x[nx]-xx;
		if(t>rr){
			cout<<aa<<' ';
			continue;
		}
		p[0]=nx-1;p[1]=nx;f=1;
		while(true){
			xx=p[f];
			if(aa<a[p[f]]){
				f=!f;
				if(p[f]==0||p[f]>n)break;
				t+=abs(x[xx]-x[p[f]]);
				if(t>rr)break;
				if(aa<a[p[f]])break;
				xx=p[f];aa+=a[xx];
				p[f]+=f?1:-1;
				if(p[f]==0||p[f]>n)break;
				t+=abs(x[p[f]]-x[xx]);
				if(t>rr)break;
			}else{
				aa+=a[xx];
				p[f]+=f?1:-1;
				if(p[f]==0||p[f]>n)break;
				t+=abs(x[p[f]]-x[xx]);
				if(t>rr)break;
			}
		}cout<<aa<<' ';
	}cout<<'\n';
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;while(T--)solve();
	return 0;
}