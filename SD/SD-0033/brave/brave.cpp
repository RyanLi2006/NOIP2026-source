#include<bits/stdc++.h>
using namespace std;
struct node{
	long long b,l,r,t,id;
}b[500010];
long long a[500010],x[500010],sum[500010];
int s[500010],vis[500010];
long long ans[500010];
vector<node>c[500010];
int main(){
//	system("fc brave.out brave4.ans");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	scanf("%d%d",&C,&T);
	for(int id=1;id<=T;id++){
		int n,q;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=q;i++)vis[i]=0;
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=q;i++){
			long long y,t;
			b[i].id=i;
			scanf("%lld%lld%lld",&b[i].b,&y,&t);
			int p=lower_bound(x+1,x+n+1,y)-x;
			if(p>n||x[p]-y>t)ans[i]=b[i].b,vis[i]=1;
			else b[i].l=p-1,b[i].r=p,b[i].t=t-(x[p]-y);
		}
		for(int i=1;i<=30;i++){
			for(int i=1;i<=n;i++)c[i].clear();
//			for(int i=1;i<=q;i++){
//				if(!vis[i])cerr<<b[i].l<<' '<<b[i].r<<' '<<b[i].t<<' '<<b[i].b<<' '<<"info:b"<<' '<<i<<endl; 
//			}
			if(i%2){
				for(int i=1;i<=q;i++){
					if(!vis[i])c[b[i].r].push_back(b[i]);
				}
				int sz=0;
				for(int i=n;i>=1;i--){
					while(sz&&a[i]-sum[i-1]>a[s[sz]]-sum[s[sz]-1])sz--;
					s[++sz]=i;
//					cout<<"stack:";
//					for(int j=1;j<=sz;j++){
//						cout<<s[j]<<' ';
//					}
//					cout<<endl;
					for(node j:c[i]){
						int l=1,r=sz;
						while(l<=r){
							int mid=(l+r)/2;
							int pos=s[mid];
							if(a[pos]-sum[pos-1]>j.b-sum[j.r-1])l=mid+1;
							else r=mid-1;
						}
						int i=j.id;
						if(r==0){
							int u=upper_bound(x+1,x+n+1,j.t+x[j.r])-x-1;
							ans[i]=j.b+sum[u]-sum[j.r-1];
							vis[i]=1;
						}else{
							int pos=s[r];
							if(x[pos]-x[j.r]<=j.t){
								b[i].b+=sum[pos-1]-sum[j.r-1];
								if(j.l==0)vis[i]=1,ans[i]=b[i].b;
								if(x[pos]-x[b[i].l]+x[pos]-x[b[i].r]>b[i].t)vis[i]=1,ans[i]=b[i].b;
								else b[i].t-=x[pos]-x[b[i].l]+x[pos]-x[b[i].r];
								b[i].r=pos;
								
							}else{
								int u=upper_bound(x+1,x+n+1,j.t+x[j.r])-x-1;
								ans[i]=j.b+sum[u]-sum[j.r-1];
								vis[i]=1;
							}
						}
					}
				}
			}else{
				for(int i=1;i<=q;i++){
					if(!vis[i])c[b[i].l].push_back(b[i]);
				}
				int sz=0;
				for(int i=1;i<=n;i++){
					while(sz&&a[i]+sum[i]>a[s[sz]]+sum[s[sz]])sz--;
					s[++sz]=i;
					for(node j:c[i]){
						int l=1,r=sz;
						while(l<=r){
							int mid=(l+r)/2;
							int pos=s[mid];
							if(a[pos]+sum[pos]>j.b+sum[j.l])l=mid+1;
							else r=mid-1;
						}
						int i=j.id;
						if(r==0){
							int u=lower_bound(x+1,x+n+1,x[j.l]-j.t)-x-1;
							ans[i]=j.b+sum[j.l]-sum[u];
							vis[i]=1;
						}else{
							int pos=s[r];
							if(x[j.l]-x[pos]<=j.t){
								b[i].b+=sum[j.l]-sum[pos];
								if(x[b[i].r]-x[pos]+x[j.l]-x[pos]>b[i].t)vis[i]=1,ans[i]=b[i].b;
								else b[i].t-=x[b[i].r]-x[pos]+x[j.l]-x[pos];
								b[i].l=pos;
							}else{
								int u=lower_bound(x+1,x+n+1,x[j.l]-j.t)-x-1;
								ans[i]=j.b+sum[j.l]-sum[u];
								vis[i]=1;
							}
						}
					}
				}
			}
			int f=0;
			for(int i=1;i<=q;i++){
				if(!vis[i]&&a[b[i].l]>b[i].b&&a[b[i].r]>b[i].b)vis[i]=1,ans[i]=b[i].b;
				else if(!vis[i])f=1;
			}
			if(!f)break;
		}
		for(int i=1;i<=q;i++)assert(vis[i]);
		for(int i=1;i<=q;i++){
			printf("%lld",ans[i]);
			if(i<q)printf(" "); 
		}
		printf("\n");
	}
	return 0;
}
//0 1
//6 6
//2 16 13 26 1 15
//367210202 367210204 367210221 367210232 367210234 367210242
//20 367210217 921
//20 367210255 99
//12 367210193 726
//19 367210183 860
//4 367210198 814
//3 367210238 697
//0 1
//6 1
//2 16 13 26 1 15
//367210202 367210204 367210221 367210232 367210234 367210242
//3 367210238 697
