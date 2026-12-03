#include<bits/stdc++.h>
using namespace std;
const long long maxn=500005;
long long _,c,n,m,atk[maxn],sum[maxn],summ[maxn],x[maxn],b[maxn],y[maxn],r[maxn],ans[maxn];
struct no{
	long long atk,t,f,las,l,r,id;
};
queue<no> q;
struct tr{
	long long f[maxn*4];
	void bu(long long a,long long l,long long r){
		if(l==r){
			f[a]=atk[l]-sum[l-1];
			return ;
		}
		long long mi=(l+r)>>1;
		bu(a<<1,l,mi);
		bu(a<<1|1,mi+1,r);
		f[a]=max(f[a<<1],f[a<<1|1]);
	}
	long long qu(int a,int l,int r,int ql,long long x){
		
		if(r<ql)return n+1;
		if(ql<=l&&l==r&&f[a]>x)return l;
//		cout<<a<<" "<<ql<<" "<<r<<" "<<x<<"\n";
		if(f[a]<=x){
			return n+1;
		}
		long long mi=(l+r)>>1,ans=n+1;
		if(ql<=mi&&f[a<<1]>x)ans=qu(a<<1,l,mi,ql,x);
		if(ans==n+1)ans=min(ans,qu(a<<1|1,mi+1,r,ql,x));
		return ans;
	}
}t;
struct trr{
	long long f[maxn*4];
	void bu(int a,int l,int r){
		if(l==r){
			f[a]=atk[l]-summ[l+1];
			return ;
		}
		long long mi=(l+r)>>1;
		bu(a<<1,l,mi);
		bu(a<<1|1,mi+1,r);
		f[a]=max(f[a<<1],f[a<<1|1]);
	}
	long long qu(int a,int l,int r,int qr,long long x){
		if(qr<l)return 0;
		if(r<=qr&&l==r&&f[a]>x)return l;
		if(f[a]<=x){
			return 0;
		}
		long long mi=(l+r)>>1,ans=0;
		if(mi+1<=qr&&f[a<<1|1]>x)ans=qu(a<<1|1,mi+1,r,qr,x);////////////
		if(ans==0)ans=max(ans,qu(a<<1,l,mi,qr,x));
		return ans;
	}
}s;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&_);
	while(_--){
		scanf("%lld%lld",&n,&m);
		for(long long i = 0;i<=n+1;i++){
			atk[i]=sum[i]=summ[i]=x[i]=b[i]=y[i]=r[i]=0;
		}
		for(int i = 1;i<=m;i++)ans[i]=0;
		for(long long i = 1;i<=n;i++){
			scanf("%lld",&atk[i]);
			sum[i]=sum[i-1]+atk[i];
		}
		for(long long i = n;i>=1;i--){
			summ[i]=summ[i+1]+atk[i];
		}
		for(long long i = 1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		t.bu(1,1,n);
		s.bu(1,1,n);
		x[n+1]=1e16;
		x[0]=-1e16;
		atk[0]=1e16;
//		atk[n+1]=1e16;
		for(long long i = 1;i<=m;i++){
			cin>>b[i]>>y[i]>>r[i];
			long long yy=lower_bound(x+1,x+2+n,y[i])-x;
			if(yy>n){
				ans[i]=b[i];
				continue;
			}
			r[i]-=x[yy]-y[i];
			if(r[i]<0){
				ans[i]=b[i];
				continue;
			}
			q.push((no){b[i],r[i],1,atk[yy-1],yy-1,yy,i});
		}
		while(q.size()){
			no as=q.front();
			q.pop();
			
//			cout<<as.f<<"d";
			if(as.f==1){
				long long now=t.qu(1,1,n,as.r,as.atk-sum[as.r-1]);
				
				if(now==as.r&&as.las>as.atk){
					ans[as.id]=as.atk;
					continue;
				}
				
//				for(long long k = 1;k<=n;k++)cout<<atk[k]-sum[k-1]<<" ";
//				cout<<as.r<<" "<<as.atk-sum[as.r-1]<<"\n";
				if(now>n||as.t<2*(x[now]-x[as.r])+x[as.r]-x[as.l]){
					if(as.t>=x[n]-x[as.r]){
						ans[as.id]=as.atk+sum[min(now-1ll,n)]-sum[as.r-1];
//						cout<<as.id<<" "<<ans[as.id]<<" "<<now<<"f\n";
						continue;
					}
					if(x[as.r+1]-x[as.r]>as.t&&now>as.r){
						ans[as.id]=as.atk+atk[as.r];
//						
						continue;
					}
					long long maxx=upper_bound(x+as.r,x+1+n,x[as.r]+as.t)-x-1;
					
					ans[as.id]=as.atk+sum[min(maxx,now-1)]-sum[as.r-1];
					continue;
				}
				q.push((no){as.atk+sum[now-1]-sum[as.r-1],as.t-(2*(x[now]-x[as.r])+x[as.r]-x[as.l]),-1,atk[now],as.l,now,as.id});
			}
			else{
				long long now=s.qu(1,1,n,as.l,as.atk-summ[as.l+1]);
				if(now==as.l&&as.las>as.atk){
					ans[as.id]=as.atk;
					continue;
				}
				if(now==0||as.t<2*(x[as.l]-x[now])+x[as.r]-x[as.l]){
					if(as.t>=x[as.l]-x[1]){
						ans[as.id]=as.atk+sum[as.l]-sum[now];
						continue;
					}
					if(x[as.l]-x[as.l-1]>as.t&&now<as.l){
						ans[as.id]=as.atk+atk[as.l];
						continue;
					}
					long long maxx=lower_bound(x+1,x+as.l+1,x[as.l]-as.t)-x;//////////
					ans[as.id]=as.atk+sum[as.l]-sum[max(now,maxx-1)];
					
					continue;
				}
				q.push((no){as.atk+sum[as.l]-sum[now],as.t-(2*(x[as.l]-x[now])+x[as.r]-x[as.l]),1,atk[now],now,as.r,as.id});
			}
			
		}
		for(long long i = 1;i<=m;i++){
			cout<<ans[i];
			if(i<m)cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
//fc brave.out brave2.ans
