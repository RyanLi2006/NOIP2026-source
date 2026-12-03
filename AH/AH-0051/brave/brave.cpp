#include<bits/stdc++.h>
using namespace std;
const int N=500005;
int c,t;
long long n,m,f[N],ans[N],a[N],b[N],sum[N],x1,x2,l1,l2,cnt,tot,id[N],idi[N],suma[N],sumb[N],now,tpl1,tpl2;
struct s{
	int askid;
	int num;
	int id;
	long long ti;
}q[N];
bool cmp(s a,s b){
	return a.id<b.id;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		l1=1,l2=n+1,x1=x2=0;
		for(int i=1;i<=n;i++) scanf("%lld",&f[i]),a[i]=f[i]-sum[i-1],sum[i]=sum[i-1]+f[i],suma[i]=suma[i-1]+a[i];
		for(int i=1;i<=n;i++) scanf("%lld",&id[i]);
		for(int i=1;i<=m;i++){
			scanf("%d%d%lld",&q[i].num,&q[i].id,&q[i].ti);
			q[i].askid=i;
			cnt=lower_bound(id+1,id+n+1,q[i].id)-id;
			if(id[cnt]-q[i].id>q[i].ti||cnt>n) ans[q[i].askid]=q[i].num,q[i].ti=-1;
			else q[i].id=cnt,q[i].ti-=id[cnt]-q[i].id;
		}
		sort(q+1,q+m+1,cmp);
		for(int i=1;i<=m;i++){
			tot=0;
			cnt=suma[q[i].id]-suma[q[i-1].id];//dengji
			x1-=cnt,x2+=cnt;
			sumb[l2-q[i].id+q[i-1].id-1]=0;
			for(int j=q[i].id;j>q[i-1].id;j--){
				b[l2-j+q[i-1].id]=f[j]-tot;
				tot+=f[j];
				sumb[l2-j+q[i-1].id]=sumb[l2-j+q[i-1].id-1]+b[i];
			}
			for(int j=q[i].id;j>q[i-1].id;j--) sumb[l2-j+q[i-1].id]+=cnt;
			l2-=q[i].id-q[i-1].id,l1+=q[i].id-q[i-1].id;
			now=q[i].id;
			if(q[i].ti==-1) continue;
			tpl1=l1,tpl2=l2;
			//cout<<q[i-1].id<<" "<<i-1<<" ";
			while(1){
				cnt=lower_bound(suma+tpl1,suma+n+1,sum[tpl1-1]-sum[n-tpl2+1]+q[i].num+x1+1)-suma-1;
				//cout<<tpl1<<" "<<tpl2<<" "<<cnt<<" "<<sum[tpl1-1]-sum[n-tpl2+1]+q[i].num+x1+1<<endl;
				if(tpl1==cnt) break;
				if(id[cnt]-id[now]>q[i].ti){
					cnt=lower_bound(id+1,id+n+1,q[i].ti+id[now]+1)-id-1;
					tpl1=cnt+1;
					break;
				}else if(cnt==n){
					tpl1=n+1;
					break;
				}else tpl1=cnt+1,q[i].ti-=id[cnt]-id[now],now=cnt;
				cnt=lower_bound(sumb+tpl2,sumb+n+1,sum[tpl1-1]-sum[n-tpl2+1]+q[i].num+x2+1)-sumb-1;
				if(id[now]-id[n+1-cnt]>q[i].ti){
					cnt=lower_bound(id+1,id+n+1,id[now]-q[n+1-cnt].ti+1)-id-1;
					tpl2=cnt+1;
					break;
				}else if(cnt==n){
					tpl2=n+1;
					break;
				}else tpl2=cnt+1,q[i].ti-=id[now]-id[n+1-cnt],now=cnt;
			}
			ans[q[i].askid]=sum[tpl1-1]-sum[n-tpl2+1]+q[i].num;
		}
		for(int i=1;i<=m;i++) printf("%lld ",ans[i]);
		printf("\n");
	}
	return 0;
}




// /usr/bin/time -v ./chord
