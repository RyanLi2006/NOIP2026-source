#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
#define ll long long
int x[N];
ll q[N],a[N];
ll inf=1e18;
int l[N],r[N];
int dt,dw,n,Q;
ll dfs(int i,int pd,ll v,ll t,bool f){
	if(i<1||i>n)return v;
	if(pd==1){
		if(v<a[i]){
			if(t<x[i]-x[dt-1]||f)return v;
			return dfs(dt-1,2,v,t-(x[i]-x[dt-1]),1);
		}
		else {
//			cout<<i<<":"<<t<<" "<<v<<" "<<x[l[i]]<<" "<<x[i]<<"\n";
			if(t<x[l[i]]-x[i]){
//				cout<<"!";
				int tt=1,ww=n+1;
				t=x[i]+t;
				while(tt+1<ww){
					int mid=(tt+ww)>>1;
					if(x[mid]<=t)tt=mid;
					else ww=mid;
				}
				v+=q[tt]-q[dw];
				return v;
			}
			else {
				t-=(x[l[i]]-x[i]);
				v+=q[l[i]-1]-q[dw];
				dw=l[i]-1;
				return dfs(l[i],1,v,t,0);
			}
		}
	}
	else {
		if(v<a[i]){
			if(t<x[dw+1]-x[i]||f)return v;
			return dfs(dw+1,1,v,t-(x[dw+1]-x[i]),1);
		}
		else {
			if(t<x[i]-x[r[i]]){
				int tt=0,ww=n;
				t=x[i]-t;
				while(tt+1<ww){
					int mid=(tt+ww)>>1;
					if(x[mid]>=t)ww=mid;
					else tt=mid;
				}
				v+=q[dt-1]-q[ww-1];
				return v;
			}
			else {
				t-=(x[i]-x[r[i]]);
				v+=q[dt-1]-q[r[i]];
				dt=r[i]+1;
				return dfs(r[i],2,v,t,0);
			}
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,G;cin>>C>>G;
	while(G--){
		scanf("%d%d",&n,&Q);
		for(int i=1; i<=n; i++)scanf("%lld",&a[i]),q[i]=q[i-1]+a[i];
		for(int i=1; i<=n; i++)scanf("%d",&x[i]);
		a[0]=a[n+1]=inf;
		x[0]=x[1]-1,x[n+1]=x[n]+1;
		for(int i=1; i<=n; i++){
			ll d=i-1,k=a[i]*2;
			while(k>=a[d]){
//				cout<<k<<" "<<d<<"\n";
				k+=q[d]-q[r[d]];
				d=r[d];
//				cout<<d<<" ";
			}
			r[i]=d;
		}
//		cout<<"!!!!";
		for(int i=n; i>=1; i--){
			ll d=i+1,k=a[i]*2;
			while(k>=a[d]){
				k+=q[l[d]-1]-q[d-1];
				d=l[d];
			}
			l[i]=d;
		}
		while(Q--){
			ll b,y,T;
			scanf("%lld%lld%lld",&b,&y,&T);
			int t=0,w=n+1;
			while(t+1<w){
				int mid=(t+w)>>1;
				if(x[mid]<y)t=mid;
				else w=mid;
			}
			T-=(x[w]-y);
			dt=w,dw=w-1;
			if(w==n+1||T<0)printf("%lld ",b);
			else printf("%lld ",dfs(w,1,b,T,0));
		}
		printf("\n");
	}
	return 0;
}
