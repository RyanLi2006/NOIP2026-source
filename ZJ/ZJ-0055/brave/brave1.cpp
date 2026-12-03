#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N=500100,M=20,K=600100,inf=0x3fffffffffffffff;
int n,m,a[N],x[N],pre[N],suf[N],hl[N],hr[N];
#define sum(l,r) (pre[r]-pre[l-1])
int ans[K];
vector<int>lt[K],rt[K];
struct question{int b,y,t,id;}q[K];
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	x[0]=-inf,x[n+1]=inf;
	for(int i=1;i<=n;i++) cin>>x[i];
	pre[0]=suf[n+1]=0;
	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i],hr[i]=a[i]-pre[i-1];
	for(int i=n;i>=1;i--) suf[i]=suf[i+1]+a[i],hl[i]=a[i]-suf[i+1];
	for(int i=1,B,Y,T;i<=m;i++){
		cin>>B>>Y>>T;
		q[i]=(question){B,Y,T,i};
	}
	sort(q+1,q+1+m,[&](question x,question y){return x.y<y.y;});
	for(int i=0;i<=m+1;i++) lt[i].clear(),rt[i].clear();
	for(int i=m,lst=n;i;i--){
		int pos=lower_bound(x+1,x+1+n,q[i].y)-x-1;
		for(int j:rt[i+1]) if(hr[j]>-pre[pos]) rt[i].push_back(j);
		for(int j=lst;j>pos;j--) if(hr[j]>-pre[pos]) rt[i].push_back(j);
		rt[i].push_back(pos+1);
		lst=pos;
	}
	for(int i=1,lst=1;i<=m;i++){
		int pos=lower_bound(x+1,x+1+n,q[i].y)-x;
		for(int j:lt[i-1]) if(hl[j]>-suf[pos]) lt[i].push_back(j);
		for(int j=lst;j<pos;j++) if(hl[j]>-suf[pos]) lt[i].push_back(j);
		lt[i].push_back(pos-1);
		lst=pos;
	}
	for(int i=1;i<=m;i++){
		int b=q[i].b,y=q[i].y,t=q[i].t;
		int pos=lower_bound(x+1,x+1+n,y)-x-1;
		int L=lt[i].size()-1,l=lt[i][L],R=rt[i].size()-1,r=rt[i][R];
		while(t>0){
			int RR=R;
			while(RR>=0&&hr[rt[i][RR]]<=b+sum(l+1,pos)-pre[pos]) RR--;
			int rr;
			if(RR<0) rr=n+1;
			else rr=rt[i][RR];
			// int rr=searchr(pos,b+sum(l+1,pos)-pre[pos]);
			// cout<<l<<' '<<r<<' '<<pos<<' '<<b+sum(l+1,pos)-pre[pos]<<' '<<rr<<'\n';
			// if(r==rr) break;
			if(x[rr]-y<=t) r=rr,R=RR,t-=2*(x[rr]-y);
			else{
				r=max(r,(int)(upper_bound(x+1,x+1+n,y+t)-x));
				t=0;
			}
			if(b+sum(l+1,r-1)<min(a[l],a[r])) break;
			if(t<=0) break;
			int LL=L;
			while(LL>=0&&hl[lt[i][LL]]<=b+sum(pos+1,r-1)-suf[pos+1]) LL--;
			int ll;
			if(LL<0) ll=0;
			else ll=lt[i][LL];
			// int ll=searchl(pos,b+sum(pos+1,r-1)-suf[pos+1]);
			// cout<<l<<' '<<r<<' '<<pos<<' '<<b+sum(pos+1,r-1)-suf[pos+1]<<' '<<ll<<'\n';
			// if(l==ll) break;
			if(y-x[ll]<=t) l=ll,L=LL,t-=2*(y-x[ll]);
			else{
				l=min(l,(int)(lower_bound(x+1,x+1+n,y-t)-x-1));
				t=0;
			}
			if(b+sum(l+1,r-1)<min(a[l],a[r])) break;
			if(t<=0) break;
		}
		// cout<<pos<<' '<<l<<' '<<r<<'\n';
		ans[q[i].id]=b+sum(l+1,r-1);
	}
	for(int i=1;i<=m;i++) cout<<ans[i]<<" \n"[i==m];
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int _st_=clock();
	int C,T;
	cin>>C>>T;
	while(T--) solve();
	cerr<<(clock()-_st_)*1000.0/CLOCKS_PER_SEC<<"ms\n";
	return  0;
}