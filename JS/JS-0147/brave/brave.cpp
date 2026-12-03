#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=500005,MAXN=1000000000ll*1000000000ll;
int x[N],p[N],st1[N][19],st2[N][19],f[N],g[N],lg[N],cnt=0;
signed main(){
	for(int i=2;i<=N-1;i++)lg[i]=lg[i/2]+1;
	lg[0]=-1;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;cin>>C>>T;
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	while(T--){
		int n,q;cin>>n>>q;
		x[1]=-(1ll<<60)-7;p[1]=MAXN;
		n++;
		for(int i=2;i<=n;i++)cin>>p[i];
		for(int i=2;i<=n;i++)cin>>x[i];
		n++;
		p[n]=MAXN;x[n]=(1ll<<60)+7;
		for(int i=1;i<=n;i++)f[i]=f[i-1]+p[i];
		for(int i=1;i<=n;i++)st1[i][0]=f[i]-2*f[i-1];
		for(int i=n;i>=1;i--)g[i]=g[i+1]+p[i];
		for(int i=1;i<=n;i++)st2[i][0]=g[i]-2*g[i+1];
		for(int len=1;(1<<len)<=n;len++){
			for(int i=1;i+(1<<len)-1<=n;i++)
				st1[i][len]=max(st1[i][len-1],st1[i+(1<<(len-1))][len-1]);
			for(int i=n;i>=(1<<len);i--)
				st2[i][len]=max(st2[i][len-1],st2[i-(1<<(len-1))][len-1]);
		}
		int Q=q;
		while(q--){
			int np,nx,t;cin>>np>>nx>>t;
			int l=1,r=n,op=0;
			while(l<=r){
				int mid=(l+r)/2;
				if(x[mid]>nx)r=mid-1;
				else l=mid+1;
			}
			if(x[l]-nx>t){cout<<np<<' ';continue;}
			t-=x[l]-nx;nx=l;
			while((p[r+1]<=np && x[r+1]-x[nx]<=t) || (p[l-1]<=np && x[nx]-x[l-1]<=t)){
				op^=1;
				if(op==1){
					if(x[r+1]-x[nx]>t)break;
					if(p[r+1]>np){t-=2*(x[r+1]-x[nx]);continue;}
					t-=x[r+1]-x[nx];nx=r+1;r++;np+=p[r];
					int ql=r+1,qr=n,nw=np-f[r];
					while(ql<=qr){
						int mid=(ql+qr)/2;
						if(x[mid]-x[nx]<=t)ql=mid+1;
						else qr=mid-1;
					}
					t+=x[nx];
					for(int i=lg[qr-r];i>=0;i--){
						if(r+(1<<i)>qr)continue;
						if(st1[r+1][i]<=nw){np+=f[r+(1<<i)]-f[r];r+=(1<<i);}
					}
					nx=r;
					t-=x[nx];
					t-=2*(x[r+1]-x[r]);
				}
				else{
					if(x[nx]-x[l-1]>t)break;
					if(p[l-1]>np){t-=2*(x[nx]-x[l-1]);continue;}
					t-=x[nx]-x[l-1];nx=l-1;l--;np+=p[l];
					int ql=1,qr=l-1,nw=np-g[l];
					while(ql<=qr){
						int mid=(ql+qr)/2;
						if(x[nx]-x[mid]<=t)qr=mid-1;
						else ql=mid+1;
					}
					t-=x[nx];
					for(int i=lg[l-ql];i>=0;i--){
						if(l-(1<<i)<ql)continue;
						if(st2[l-1][i]<=nw){np+=g[l-(1<<i)]-g[l];l-=(1<<i);}
					}
					nx=l;
					t+=x[nx];
					t-=2*(x[l]-x[l-1]);
				}
				if(r==n-1 || l==2)break;
			}
			cout<<np<<' ';
		}
		cnt+=Q;
		for(int i=1;i<=n;i++)f[i]=g[i]=st1[i][0]=st2[i][0]=0;
		cout<<'\n';
	}
}

