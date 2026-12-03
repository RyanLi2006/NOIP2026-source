#include <bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int C,T,n,q;
long long a[N],x[N],sum[N];
vector<long long>v1[N],v2[N];
vector<int>w1[N],w2[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
		v1[n].push_back(a[n]),w1[n].push_back(n);
		for(int i=n-1;i>=1;i--){
			v1[i].push_back(a[i]),w1[i].push_back(i);
			int l=0,r=v1[i+1].size(),mid=(l+r)>>1;
			while(l<r){
				if(a[i]*2>=v1[i+1][mid])l=mid+1;
				else r=mid;
				mid=(l+r)>>1;
			}
			int k=v1[i+1].size();
			for(int j=l;j<k;j++){
				v1[i].push_back(v1[i+1][j]-a[i]),w1[i].push_back(w1[i+1][j]);
			}
		}
		/*for(int i=1;i<=n;i++){
			int k=v1[i].size();
			for(int j=0;j<k;j++){
				printf("%lld %d\n",v1[i][j],w1[i][j]);
			}
			printf("!!\n");
		}*/
		v2[1].push_back(a[1]),w2[1].push_back(1);
		for(int i=2;i<=n;i++){
			v2[i].push_back(a[i]),w2[i].push_back(i);
			int l=0,r=v2[i-1].size(),mid=(l+r)>>1;
			while(l<r){
				if(a[i]*2>=v2[i-1][mid])l=mid+1;
				else r=mid;
				mid=(l+r)>>1;
			}
			int k=v2[i-1].size();
			for(int j=l;j<k;j++){
				v2[i].push_back(v2[i-1][j]-a[i]),w2[i].push_back(w2[i-1][j]);
			}
		}
		/*for(int i=1;i<=n;i++){
			int k=v2[i].size();
			for(int j=0;j<k;j++){
				printf("%lld %d\n",v2[i][j],w2[i][j]);
			}
			printf("!!\n");
		}*/
		//printf("!");
		for(int i=1;i<=q;i++){
			long long b,y,ddl;
			scanf("%lld%lld%lld",&b,&y,&ddl);
			long long time=0,now=y;
			long long ls=0,rs=0;
			int lt=0,rt=0,ll=0,rr=0;
			int l=1,r=n+1,mid=(l+r)>>1;
			while(l<r){
				if(x[mid]<y)l=mid+1;
				else r=mid;
				mid=(l+r)>>1;
			}
			rt=l,lt=l-1;
			int kr=v1[rt].size(),kl=v2[lt].size();
			
			while(1){
				
				for(;rr<kr;rr++){
					if(time+x[w1[rt][rr]]-now<=ddl||b+ls>=v1[rt][rr]){
						time+=x[w1[rt][rr]]-now,now=x[w1[rt][rr]];
						if(rr)rs+=sum[w1[rt][rr]]-sum[w1[rt][rr-1]];
						else rs+=a[w1[rt][rr]];
					}else{
						rr--;
						//printf("%d",rr);
						break;
					}
				}
				//printf("%d",rr);
				//if(rr==kr)break;
				//printf("%lld\n",time+x[w1[rt][rr]]-now);
				//printf("%lld %lld\n",kr,rr);
				if(rr==kr||time+x[w1[rt][rr]]-now>ddl){
					//printf("@\n");
					l=1,r=n+1,mid=(l+r)>>1;
					while(l<r){
						if(x[mid]<now)l=mid+1;
						else if(time+x[mid]-now<=ddl)l=mid+1;
						else r=mid;
						mid=(l+r)>>1;
					}
					//printf("%d %d %d\n",r,now,time);
					rs=sum[r-1]-sum[rt-1];
					break;
				}
				//printf("!\n");
				for(;ll<kl;ll++){
					if(time+now-x[w2[lt][ll]]<=ddl||b+rs>=v2[lt][ll]){
						time+=now-x[w2[lt][ll]],now=x[w2[lt][ll]];
						if(ll)ls+=sum[w2[lt][ll-1]-1]-sum[w2[lt][ll]-1];
						else ls+=a[w2[lt][ll]];
					}else{
						ll--;
						break;
					}
				}
				if(ll==kl)break;
				if(ll==kl||time+now-x[w2[lt][ll]]>ddl){
					l=1,r=n+1,mid=(l+r)>>1;
					while(l<r){
						if(x[mid]>now)r=mid;
						else if(time+now-x[mid]<=ddl)r=mid;
						else l=mid+1;
						mid=(l+r)>>1;
					}
					ls=sum[lt]-sum[r-1];
					break;
				}
				if(b+ls<v1[rt][rr]&&b+rs<v2[lt][ll])break;
			}
			printf("%lld ",ls+rs+b);
			for(int i=1;i<=n;i++)v1[i].clear(),v2[i].clear(),w1[i].clear(),w2[i].clear();
		}
		printf("\n");
	}
	return 0;
}
