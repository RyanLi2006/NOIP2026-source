#include<bits/stdc++.h>
#define LL long long
#define P(i,s,t) for(int i=(s);i<=(t);++i)
#define S(i,s,t) for(int i=(s);i>=(t);--i)
using namespace std;
int C,T;
const int N=5e5+5;
int id[N];
LL x[N],a[N],pmx[N],smx[N],l,r,t,tt;
LL sum[N],ans[N],tmp;
struct _{LL y,b,r;}o[N],u;
int n,q;
namespace baoli{
void solve(){
	smx[n]=a[n];
	P(i,1,n) sum[i]=sum[i-1]+a[i];
	P(i,1,n) pmx[i]=max(a[i],pmx[i-1]-a[i]);
	S(i,n-1,1) smx[i]=max(a[i],smx[i+1]-a[i]);
	P(___,1,q){
		u=o[___];
		r=upper_bound(x+1,x+n+1,u.y)-x;
		l=r-1;
		t=1,tt=0;
		while(1){
			if(t){
				if(r>n||x[r]-u.y>u.r) break;
				u.r-=x[r]-u.y,u.y=x[r];
				if(u.b>=smx[r]){
					l=r;
					u.y+=u.r;
					r=upper_bound(x+1,x+n+1,u.y)-x-1;
					u.b+=sum[r]-sum[l-1];
					break;
				}else if(u.b>=a[r]) u.b+=a[r],++r,tt=0;
				else{
					if(tt) break;
					t=0,tt=1;
				}
			}else{
				if(l<1||u.y-x[l]>u.r) break;
				u.r-=u.y-x[l],u.y=x[l];
				if(u.b>=pmx[l]){
					r=l;
					u.y-=u.r;
					l=lower_bound(x+1,x+n+1,u.y)-x;
					u.b+=sum[r]-sum[l-1];
					break;
				}else if(u.b>=a[l]) u.b+=a[l],--l,tt=0;
				else{
					if(tt) break;
					t=1,tt=1;
				}
			}
		}
		cout<<u.b<<(___==q?'\n':' ');
	}
}
}
namespace CaseC{
void solve(){
	P(i,1,q) id[i]=i;
	P(i,1,n) sum[i]=sum[i-1]+a[i];
	sort(id+1,id+q+1,[](int x,int y){return o[x].b<o[y].b;});
	r=0;
	P(___,1,q){
		u=o[id[___]];
		tmp=sum[r]+u.b;
		while(r<n&&a[r+1]<=tmp) tmp+=a[r+1],r++;
		u.y+=u.r;
		if(!r) l=0;
		else l=upper_bound(x+1,x+r+1,u.y)-x-1;
		ans[id[___]]=u.b+sum[l];
	}
	P(i,1,q) cout<<ans[i]<<(i==q?'\n':' ');
		
	
}
}

void init(){
	cin>>n>>q;
	P(i,1,n) cin>>a[i];
	P(i,1,n) cin>>x[i];
	P(i,1,q) cin>>o[i].b>>o[i].y>>o[i].r;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>C>>T;
	while(T--){
		init();
		if(C<=12) baoli::solve();
		else if(15<=C&&C<=17) CaseC::solve();
		else baoli::solve();
	}
	return 0;
}
/*
*/
