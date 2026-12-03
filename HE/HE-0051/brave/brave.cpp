#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5e5+5;
int c,T,n,q,a[N],x[N],vs[N],pre[N],d[N],pmn[N];
pair<int,int> vt[N];
map<pair<int,int>, pair<int,int> >rem;
void solve1(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=n;i++)vt[i]={x[i],a[i]};
	x[n+1]=1e18;
	while(q--){
		int b,y,r;cin>>b>>y>>r;
		int face=1;
		if(y>vt[n].first){
			cout<<b;
			if(q)cout<<' ';
			continue;
		}
		int p=lower_bound(x+1,x+1+n+1,y)-x;
		int B=b,P=p;
		int oR=r;
		r-=vt[p].first-y;
		int L=p-1,R=p,TT=-1e18;
		while(r>=0){
			int o=p;
			if(b>=vt[p].second){
				b+=vt[p].second;
				L=min(L,p-1);
				R=max(R,p+1);
				p+=face;
			}else {
				face*=-1;
				if(face>0)p=R;
				else p=L;
			}
			if(p>n||p<1)break;
			if(b<a[L]&&b<a[R]){
				TT=r;
				break;
			}
			r-=abs(vt[p].first-vt[o].first); 
		}
		cout<<b;
		if(q)cout<<' ';
	}
	cout<<'\n';
}
void solve3(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i],pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=n;i++)vt[i]={x[i],a[i]};
	x[n+1]=1e18;
	while(q--){
		int b,y,r;cin>>b>>y>>r;
		int face=1;
		if(y>vt[n].first){
			cout<<b;
			if(q)cout<<' ';
			continue;
		}
		int p=lower_bound(x+1,x+1+n+1,y)-x;
		if(b>=30){
			int k=upper_bound(x+1,x+1+n+1,y+r)-x;
			cout<<pre[k-1]-pre[p-1]+b;
			if(q)cout<<' ';
			continue;
		}
		int B=b,P=p;
		if(rem.count({P,B})&&r>rem[{P,B}].second){
			cout<<rem[{P,B}].first;
			if(q)cout<<' ';
			continue;
		}
		int oR=r;
		r-=vt[p].first-y;
		int L=p-1,R=p,TT=-1e18;
		while(r>=0){
			int o=p;
			if(b>=vt[p].second){
				b+=vt[p].second;
				L=min(L,p-1);
				R=max(R,p+1);
				p+=face;
			}else {
				face*=-1;
				if(face>0)p=R;
				else p=L;
			}
			if(p>n||p<1)break;
		
			r-=abs(vt[p].first-vt[o].first); 
			if(b<a[L]&&b<a[R]){
				TT=r;
				break;
			}
		}
		if(TT!=-1e18){
			rem[{P,B}]={b,oR-TT};
		}
		cout<<b;
		if(q)cout<<' ';
	}
	cout<<'\n';
}
void solve2(){
	cin>>n>>q;pmn[0]=1e18;
	for(int i=1;i<=n;i++)cin>>a[i],pre[i]=pre[i-1]+a[i],d[i]=pre[i-1]-a[i],pmn[i]=min(pmn[i-1],d[i]);
	for(int i=1;i<=n;i++)cin>>x[i];
	x[n+1]=1e18;pre[0]=0;
	while(q--){
		int b,y,r;cin>>b>>y>>r;
		int p=upper_bound(x+1,x+1+n+1,r+y)-x;
		int L=1,R=p-1,res=0;
		while(L<=R){
			int mid=(L+R)>>1;
			if(pmn[mid]+b>=0)res=mid,L=mid+1;
			else R=mid-1;
		}
		cout<<b+pre[res];
		if(q)cout<<' ';
	}
	cout<<'\n';
}
#undef int 
int main(){
#define int long long 
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		if(c>=15&&c<=17)solve2();
		else if(c>=10&&c<=12)solve3();
		else solve1();
	}
	
	return 0;
} 
