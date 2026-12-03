#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
using namespace std;
const int M=5e5+100,inf=2e15;
int n,q,f[M],s[M];
pair<int,int> d[M];
struct ASK{
	int b,y,r;
}k[M];
int bound(int x){
	int l=1,r=n,ans=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(d[mid].fi>x){
			ans=mid;
			r=mid-1;
		}else l=mid+1;
	}
	return (!ans?n+1:ans);
}
void solve2(){
	for(int i=1,sum=0;i<=n;i++){
		f[i]=max(f[i-1],d[i].se-sum);
		sum+=d[i].se;
		s[i]=sum;
	}
	for(int i=1,l,r,ans,pos=0;i<=q;i++){
		l=1,r=n,ans=0;
		while(l<=r){
			int mid=(l+r)>>1;
			if(f[mid]<=k[i].b && d[mid].fi-k[i].y<=k[i].r){
				l=mid+1;
				ans=mid;
			} else r=mid-1;
		}
		cout<<s[ans]+k[i].b<<' ';
	}
	cout<<'\n';
}
void solve(){
	cin>>n>>q;
   for(int i=1;i<=n;i++) cin>>d[i].se;
   for(int i=1;i<=n;i++) cin>>d[i].fi;
   sort(d+1,d+1+n);
   d[0]={-inf,0};
   d[n+1]={inf,0};
   for(int i=1;i<=q;i++)
		cin>>k[i].b>>k[i].y>>k[i].r;
	bool flag=0;
	for(int i=1;i<=q;i++)
		if(k[i].y>d[1].fi) flag=1;
	if(!flag){
		solve2();
		return;
	}
	for(int i=1,l,r,ans=0;i<=q;i++){
		l=bound(k[i].y)-1;
		r=l+1;
		bool op=1;
		for(int j=1,p,pos;j<=n;j++){
			p=-1;
			if(op){
				if(d[r].se<=k[i].b && r<=n)
					p=d[r].se,pos=r,k[i].r-=abs(k[i].y-d[r].fi);
				else if(d[l].se<=k[i].b && l)
					p=d[l].se,pos=l,op=!op,k[i].r-=abs(k[i].y-d[r].fi)+abs(d[r].fi-d[l].fi);
			} else{
				if(d[l].se<=k[i].b && l)
					p=d[l].se,pos=l,k[i].r-=abs(k[i].y-d[l].fi);
				else if(d[r].se<=k[i].b && r<=n)
					p=d[r].se,pos=r,op=!op,k[i].r-=abs(k[i].y-d[l].fi)+abs(d[l].fi-d[r].fi);
			}
			k[i].y=d[pos].fi;
			if(k[i].r<0 || p==-1) break;
			k[i].b+=p;
			if(pos==r) r++;
			if(pos==l) l--; 
		}
		cout<<k[i].b<<' ';
	}
	cout<<'\n';
}
signed main(){
   ios::sync_with_stdio(0);
   cin.tie(0);cout.tie(0);
   freopen("brave.in","r",stdin);
   freopen("brave.out","w",stdout);
   int c,T;
   cin>>c>>T;
   while(T--) solve();
   return 0;
}

