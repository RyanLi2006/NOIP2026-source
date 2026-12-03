#include<cstdio>
#include<iostream>
using namespace std;
#define MAXN 600005

int c,t;
int n,q;
long long a[MAXN];
long long sum[MAXN];
long long x[MAXN];
long long b,y,r;

namespace subA{//ok
	
	int stk[MAXN],top;
	bool vis[MAXN];
	
	void solve(bool flag){
		for(int i=1;i<=n;i++) vis[i]=false;
		int pos=0;
		bool dir=true;
		int L=1,R=n;
		while(L<=R){
			int mid=(L+R)>>1;
			if(x[mid]<y) pos=mid,L=mid+1;
			else R=mid-1;
		}
		while(r>=0){
			if(dir){
				if(pos==n) break;
				r-=x[pos+1]-y;
				if(r<0) break;
				if(vis[pos+1]){
					y=x[++pos];
					continue;
				}
				if(a[pos+1]<=b){
					stk[++top]=pos+1;
					vis[pos+1]=true;
					b+=a[pos+1];
					y=x[++pos];
				}
				else{
					dir=false;
					y=x[++pos];
				}
			}
			else{
				if(pos==0) break;
				r-=y-x[pos-1];
				if(r<0) break;
				if(vis[pos-1]){
					y=x[--pos];
					continue;
				}
				if(a[pos-1]<=b){
					stk[++top]=pos-1;
					vis[pos-1]=true;
					b+=a[pos-1];
					y=x[--pos];
				}
				else{
					dir=true;
					y=x[--pos];
				}
			}
		}
		while(top) vis[stk[top--]]=false;
		cout<<b;
		if(!flag) cout<<' ';
	}
	
}

namespace subB{//ok
	
	int ll,rr;
	
	int find(long long y){
		int pos=0;
		int L=1,R=n;
		while(L<=R){
			int mid=(L+R)>>1;
			if(x[mid]<y) pos=mid,L=mid+1;
			else R=mid-1;
		}
		return pos;
	}
	
	void solve(bool flag,long long maxn){
		int pos=find(y);
		bool dir=true;
		ll=pos;
		rr=pos+1;
		while(r>=0){
			if(a[ll]>b&&a[rr]>b) break;
			if(dir){
				if(rr==n+1) break;//最右
				if(b>=maxn){
					int max_rr=find(y+r);
					if(y+r==x[max_rr+1]) max_rr++;
					if(max_rr>=rr) b+=sum[max_rr]-sum[rr-1];
					break;
				}
				if(b>=a[rr]){
					r-=x[rr]-y;
					if(r<0) break;
					b+=a[rr];
					y=x[rr];
					rr++;
				}
				else{
					r-=x[rr]-y+x[rr]-x[ll];
					if(r<0) break;
					b+=a[ll];
					y=x[ll];
					ll--;
					dir=false;
				}
			}
			else{
				if(ll==0) break;//最左
				if(b>=maxn){
					int min_ll=find(y-r);
					b+=sum[ll]-sum[min_ll];
					break;
				}
				if(b>=a[ll]){
					r-=y-x[ll];
					if(r<0) break;
					b+=a[ll];
					y=x[ll];
					ll--;
				}
				else{
					r-=y-x[ll]+x[rr]-x[ll];
					if(r<0) break;
					b+=a[rr];
					y=x[rr];
					rr++;
					dir=true;
				}
			}
		}
		cout<<b;
		if(!flag) cout<<' ';
	}
	
	
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	for(int ijk=1;ijk<=t;ijk++){
		cin>>n>>q;
		long long maxn=0;
		for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i],maxn=max(maxn,a[i]);
		sum[n+1]=sum[n];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
//			if(ijk==512&&i==2){
//				for(int i=1;i<=n;i++) cerr<<a[i]<<' ';
//				cerr<<'\n';
//				for(int i=1;i<=n;i++) cerr<<x[i]<<' ';
//				cerr<<'\n'<<b<<' '<<y<<' '<<r<<'\n';
//			}
			if(r<=1000) subA::solve(i==q);
			else subB::solve(i==q,maxn);
		}
		cout<<'\n';
	}
	return 0;
}