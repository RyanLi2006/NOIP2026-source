#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N=5e5+5;
int c,T,n,q,x[N],a[N],sum[N];

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>T;while(T--){
		cin>>n>>q;x[0]=-1e18;x[n+1]=a[n+1]=a[0]=1e18;
		for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i]; 
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			int b,y,t,l=0,r=n+1,L,R,k,p;cin>>b>>y>>t;
			while(l<=r){
				int mid=(l+r)>>1;if(x[mid]>y) k=mid,r=mid-1;else l=mid+1;
			}if(x[k]-y>t) {cout<<b<<" ";continue;}
			if(b>=a[k]) t-=x[k]-y,l=r=k,p=1;
			else if(b>=a[k-1]&&((x[k]-x[k-1]+x[k]-y)<=t)) t-=x[k]-x[k-1]+x[k]-y,l=r=k-1,p=0;
			else {cout<<b<<" ";continue;}
			while(t>0){
				if(p) while(t>x[r+1]-x[r]&&(b+sum[r]-sum[l-1])>a[r+1]) r++,t-=x[r]-x[r-1];
				else while(t>x[l]-x[l-1]&&(b+sum[r]-sum[l-1])>a[l-1]) l--,t-=x[l+1]-x[l];
				if((p==0&&L&&R&&l==L&&r==R)||l==1||r==n) break;if(p==0) L=l,R=r;p=!p;t-=x[r]-x[l];
			}
			cout<<b+sum[r]-sum[l-1]<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
