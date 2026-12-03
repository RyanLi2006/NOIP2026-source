#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T;
long long a[500010],x[500010];
long long sum[500010];
long long f[400010];
long long g[400010];
int n,q;
void buildf(int id,int l,int r){
	if(l==r){
		f[id]=sum[l-1]-a[l];
		return;
	}
	int mid=(l+r)>>1;
	buildf(id<<1,l,mid);
	buildf(id<<1|1,mid+1,r);
	f[id]=min(f[id<<1],f[id<<1|1]);
	return;
}
int findf(int id,int l,int r,int nl,int nr,int num){
	if(f[id]>=num){
		return r+1;
	}
	if(l==r&&f[id]<num){
		return l;
	}
	int mid=(l+r)>>1;
	int mi=r+1;
	if(mid>=nl){
		int li=findf(id<<1,l,mid,nl,nr,num);
		mi=min(mi,(li>=mid+1?r+1:li));
	}
	if(mid+1<=nr&&mi>=mid+1){
		int li=findf(id<<1|1,mid+1,r,nl,nr,num);
		mi=min(mi,(li>=r+1?r+1:li));
	}
	return mi;
}
void buildg(int id,int l,int r){
	if(l==r){
		g[id]=sum[n]-sum[l]-a[l];
//		cout<<l<<' '<<g[id]<<'\n';
		return;
	}
	int mid=(l+r)>>1;
	buildg(id<<1,l,mid);
	buildg(id<<1|1,mid+1,r);
	g[id]=min(g[id<<1],g[id<<1|1]);
	return;
}
int findg(int id,int l,int r,int nl,int nr,int num){
	if(g[id]>=num){
		return l-1;
	}
	if(l==r&&g[id]<num){
		return l;
	}
	int mid=(l+r)>>1;
	int mx=l-1;
	if(mid+1<=nr){
		int li=findg(id<<1|1,mid+1,r,nl,nr,num);
		mx=max(mx,(li<=mid?l-1:li));
	}
	if(mid>=nl&&mx<=mid){
		int li=findg(id<<1,l,mid,nl,nr,num);
		mx=max(mx,(li<=l-1?l-1:li));
	}
	return mx;
}
struct qus{
	long long b,y;
	int lt,rt;
	long long r;
	long long ans=0;
	void in(int id){
//		cout<<"CASE"<<T<<':';
//		cout<<id<<'\n';
		cin>>b>>y>>r;
		lt=lower_bound(x+1,x+n+1,y)-x-1;
		rt=lt+1;
		int cnt=0;
		int fl=1;
		int lsr=-1,lsl=-1;
		ans=b;
		while(true){
//			cout<<lt<<' '<<rt<<' '<<fl<<'\n';
			if(fl){
				lsr=rt;
				if(rt==n+1){
					break;
				}
				rt=findf(1,1,n,rt,n,sum[lt]-b);
				if(rt==n+1){
					break;
				}
				if(rt==lsr&&cnt){
					break;
				}
				cnt++;
				int id=upper_bound(x+lt,x+n+1,y+r)-x-1;
				if(id<rt){
					ans+=sum[id]-sum[lt];
					break;
				}
				r-=x[rt]-y;
				y=x[rt];
				ans+=sum[rt-1]-sum[lsr-1];
				fl=0;
			}
			else{
				lsl=lt;
				if(!lt){
					break;
				}
//				cout<<"error"<<sum[n]-sum[rt-1]-b<<'\n';
				lt=findg(1,1,n,1,lt,sum[n]-sum[rt-1]-b);
				if(!lt){
					break;
				}
				if(lt==lsl){
					break;
				}
				int id=lower_bound(x+1,x+rt+1,y-r)-x;
				if(id>lt){
					ans+=sum[rt-1]-sum[id-1];
					break;
				}
				r-=y-x[lt];
				y=x[lt];
				ans+=sum[lsl]-sum[lt];
				fl=1;
			}
		}
//		cout<<lt<<' '<<rt<<'\n';
		if(fl&&rt==n+1){
			if(x[n]>y+r){
				int id=upper_bound(x+lt+1,x+n+1,y+r)-x-1;
				ans+=sum[id]-sum[lsr-1];
			}
			else{
				ans+=sum[n]-sum[lsr-1];
			}
		}
		if(!fl&&!lt){
//			cout<<lsl<<'\n';
			if(x[1]<y-r){
				int id=lower_bound(x+1,x+rt,y-r)-x;
				ans+=sum[lsl]-sum[id-1];
			}
			else{
				ans+=sum[lsl];
			}
		}
		return;
	}
};
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	buildf(1,1,n);
	buildg(1,1,n);
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	for(int i=1;i<=q;i++){
		qus op;
		op.in(i);
		cout<<op.ans<<' ';
	}
	if(T)cout<<'\n';
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);cout.tie(NULL);
	cin>>C>>T;
	while(T--){
		solve();
	}
	return 0;
}