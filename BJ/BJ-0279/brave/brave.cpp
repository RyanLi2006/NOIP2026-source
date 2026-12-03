#include<bits/stdc++.h>
using namespace std;
const int MAXN=500005;
long long a[MAXN],x[MAXN],b,xx,r,maxn,mm[MAXN],sum[MAXN],need[MAXN],maxneed[MAXN];
int c,T,n,q,fr[MAXN],nxt[MAXN],vis[MAXN];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		maxn=0;
		for(int i=1;i<=n;i++)cin>>a[i],maxn=max(maxn,a[i]),sum[i]=sum[i-1]+a[i],need[i]=a[i]-sum[i-1],maxneed[i]=max(maxneed[i-1],need[i]);
		mm[n+1]=0;
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=n;i>=1;i--)mm[i]=max(x[i],mm[i+1]);
		for(int i=1;i<=q;i++){
			cin>>b>>xx>>r;
			if(xx<x[1]&&n>=2000){
				int l=1,rr=n,ans=-1;
				while(l<=rr){
					int mid=(l+rr)>>1;
					if(maxneed[mid]<=b&&x[mid]-xx<=r){
						ans=mid;
						l=mid+1;
					}else rr=mid-1;
				}
				if(ans==-1)cout<<b<<" ";
				else cout<<b+sum[min(ans,n)]<<" ";
				continue;
			}
			if(n>=2000&&maxn<=30){
				//cout<<1;
				int l=1,rr=n,nowpos=-1;
				while(l<=rr){
					int mid=(l+rr)>>1;
					if(mm[mid]>=xx){
						nowpos=mid;
						rr=mid-1;
					}else l=mid+1;
				}
				//cout<<nowpos<<endl;
				if(nowpos==-1){
					cout<<b<<" ";
					continue;
				}
				r=r-x[nowpos]+xx;
				int fwd=1;
				while(r>=0&&nowpos!=n+1&&nowpos!=0){
					if(b>=30){
						if(fwd==1)b+=sum[n]-sum[nowpos-1];
						else b+=sum[nowpos];
						break;
					}
					//cout<<nowpos<<" "<<b<<" "<<r<<endl;
					if(vis[nowpos]&&b<a[nowpos])break;
					int nn=nowpos;
					if(b>=a[nowpos]){
						b+=a[nowpos];
						int nxx=nxt[nowpos],frr=fr[nowpos];
						fr[nxx]=frr;
						nxt[frr]=nxx;
						if(fwd==1)nowpos=nxt[nowpos];
						else nowpos=fr[nowpos];
					}else{
						fwd=1-fwd;
						if(fwd==1)nowpos=nxt[nowpos];
						else nowpos=fr[nowpos];
					}
					//cout<<nowpos<<" "<<nn<<endl;
					r=r-llabs(x[nn]-x[nowpos]);
					vis[nn]=1;
				}
				cout<<b<<" ";
				for(int j=i-40;j<=i+40;j++){
					vis[j]=0;
					fr[j]=j-1;
					nxt[j]=j+1;
				}
				continue;
			}
			for(int j=1;j<=n;j++){
				vis[j]=0;
				fr[j]=j-1;
				nxt[j]=j+1;
			}
			int nowpos=-1;
			for(int j=1;j<=n;j++){
				if(x[j]>=xx){
					nowpos=j;
					break;
				}
			}
			if(nowpos==-1){
				cout<<b<<" ";
				continue;
			}
			r=r-x[nowpos]+xx;
			int fwd=1;
			while(r>=0&&nowpos!=n+1&&nowpos!=0){
				//cout<<nowpos<<" "<<b<<" "<<r<<endl;
				if(vis[nowpos]&&b<a[nowpos])break;
				int nn=nowpos;
				if(b>=a[nowpos]){
					b+=a[nowpos];
					int nxx=nxt[nowpos],frr=fr[nowpos];
					fr[nxx]=frr;
					nxt[frr]=nxx;
					if(fwd==1)nowpos=nxt[nowpos];
					else nowpos=fr[nowpos];
				}else{
					fwd=1-fwd;
					if(fwd==1)nowpos=nxt[nowpos];
					else nowpos=fr[nowpos];
				}
				//cout<<nowpos<<" "<<nn<<endl;
				r=r-llabs(x[nn]-x[nowpos]);
				vis[nn]=1;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
