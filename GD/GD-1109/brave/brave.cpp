#include "bits/stdc++.h"
using namespace std;
#define int long long
int a[500005],x[500005],nxt[500005],lst[500005],sum[500005];
signed main(void){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++){
			nxt[i]=n;
			for(int j=i+1;j<=n;j++)
				if(a[i]<a[j]){nxt[i]=j;break;}
			lst[i]=1;
			for(int j=i-1;j>=1;j--)
				if(a[j]>a[i]){lst[i]=j;break;}
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			int b,y,step;
			cin>>b>>y>>step;
			if(y>x[n]){cout<<b<<" ";continue;}
			int r=lower_bound(x+1,x+n+1,y)-x;
			int l=r-1;
			int d=1,flag=0;
			while(1){
				if(d){
					while(r<=n && b>=a[r]){ 
					 	step-=x[r]-y;
					 	if(step<0) break;
					 	y=x[r],flag=0;
					 	if(r!=n && step>x[nxt[r]]-y) b+=sum[nxt[r]-1]-sum[r-1],r=nxt[r];
					 	else b+=a[r],r++;
					}
					if(r>n || flag || step<0) break;
					step-=x[r]-y,y=x[r];
					if(step<0) break; 
					d=0,flag=1;
					continue;
				}else{
					while(l>=1 && b>=a[l]){
						step-=y-x[l];
						if(step<0) break;
						y=x[l],flag=0;
						if(l!=1 && step>y-x[lst[l]]) b+=sum[l]-sum[lst[l]],l=lst[l];
						else b+=a[l],l--;
					}
					if(l<1 || flag || step<0) break;
					step-=y-x[l],y=x[l];
					if(step<0) break;
					d=1,flag=1;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
		for(int i=1;i<=n;i++) a[i]=x[i]=0;
	}
}
