#include<bits/stdc++.h>
using namespace std;
#define int long long  
struct node {
	int ma,y,s,e,sum;
}b[5][30005],bb[5][30005];
int n,T,v[500005],fx,fy,fz,k[500005],q,siz,cnt,f[30005],ff,o,w,flag,ne,ans,num,sum,last,now,no,c,la,sw;
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--) {
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&v[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&k[i]);
		siz=sqrt(n);
		cnt=(n-1)/siz+1;
		for(int i=1;i<=cnt;i++) {
			b[0][i].s=siz*(i-1)+1,b[0][i].e=siz*i;
			b[0][i].sum=0,b[0][i].ma=b[1][i].ma=0;
			for(int j=b[0][i].s;j<=b[0][i].e;j++) b[0][i].sum+=v[j];
			o=0;
			for(int j=b[0][i].s;j<=b[0][i].e;j++) b[0][i].ma=max(b[0][i].ma,max(w,v[j]-o)),o+=v[j];
			b[0][i].y=k[b[0][i].e]-k[b[0][i].s];
			f[i]=k[b[0][i].e];
			
			b[1][i]=b[0][i],b[1][i].ma=0;
			b[1][i].s=b[0][i].e,b[1][i].e=b[0][i].s;
			o=0;
			for(int j=b[0][i].e;j>=b[0][i].s;j--) b[1][i].ma=max(b[1][i].ma,max(w,v[j]-o)),o+=v[j];
		}
		while(q--) {
			scanf("%lld%lld%lld",&fx,&fy,&fz);
			if(fy>k[n]) 	{
				printf("%lld ",fx);
				continue;
			}
			ff=upper_bound(f+1,f+cnt+1,fy)-f;
			flag=ff,sum=1,num=0,last=ff-1,now=0,la=fy,no=0;
			for(int i=1;i<=cnt;i++) {
				no=flag+num;
				num=num+sum;
				if(no>cnt||no<1) break;
				if((now==0&&fy<k[b[now][no].s])||(now==1&&fy>k[b[now][no].s])) {
					ne=abs(k[b[now][no].s]-fy);
					if(ne>fz) break;
					fz-=ne;
					fy=k[b[now][no].s];
					if(fz>=b[now][no].y&&fx>=b[now][no].ma) {
						fx+=b[now][no].sum;
						fz-=b[now][no].y;
						fy=k[b[now][no].e];
						continue;
					}
					for(int j=b[now][no].s;j<=b[now][no].e;j+=sum) {
						ne=abs(k[j]-fy);
						if(fz<ne||fx<v[j]) {
							if(fz<ne) break;
							now^=0x1;
							fz-=ne,fy=k[j]; 
							ne=abs(k[j]-la);
							if(ne>fz) break;
							else {
								fz-=ne;
								num=0;
								if(sum==1) sum=-1;
								else sum=1;
								flag=last;
								last=no;
								swap(la,fy);
								break;
							}
							break;
						}
						fx+=v[j],fy=k[j],fz-=ne;
					}
				}
				else {
					for(int j=b[now][no].s;j<=b[now][no].e;j+=sum) {
						if(now==0&&fy>k[j]) continue;
						if(now==1&&fy<k[j]) continue;
						ne=abs(k[j]-fy);
						if(fz<ne||fx<v[j]) {
							if(fz<ne) break;
							now^=0x1;
							fz-=ne,fy=k[j]; 
							ne=abs(k[j]-la);
							if(ne>fz) break;
							else {
								fz-=ne;
								num=0;
								if(sum==1) sum=-1;
								else sum=1;
								flag=last;
								last=no;
								swap(la,fy);
								break;
							}
							continue;
						}
						fx+=v[j],fy=k[j],fz-=ne;
					}
				}
			}
			printf("%lld ",fx);
		}
		printf("\n");
	}
	return 0;
}
