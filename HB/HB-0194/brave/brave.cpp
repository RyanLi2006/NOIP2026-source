#include<bits/stdc++.h>
#define inf 1000000000000000000
using namespace std;

int Tid,T,n,Q,top1,top2;
int stk1[500010],stk2[500010];
long long a[500010],x[500010],pre[500010],suf[500010],ans[500010];
vector<int> add[500010];
vector<int> ask[500010];
struct Qry{
	long long x,pos,r;
}qry[500010];

long long solve(long long atk,long long pos,long long res){
	int o=1,f1=top1,f2=top2,flag=0;
	while(1){
		if(o==0){
			int l=0,r=f1;
			while(l<r){
				int mid=(l+r+1)>>1;
				long long tmpatk=atk+pre[stk1[f1]]-pre[stk1[mid]];
				if(tmpatk>=a[stk1[mid]]&&pos-x[stk1[mid]]<=res) r=mid-1;
				else l=mid;
			}
			if(pos-x[stk1[l]]>res){
				l=stk1[l],r=stk1[f1];
				while(l<r){
					int mid=(l+r+1)>>1;
					if(pos-x[mid]<=res) r=mid-1;
					else l=mid;
				}
				return atk+pre[stk1[f1]]-pre[l];
			}
			if(f1==l) ++flag;
			else flag=0;
			atk+=pre[stk1[f1]]-pre[stk1[l]],f1=l;
			res-=pos-x[stk1[f1]],pos=x[stk1[f1]];
			if(flag==2) return atk;
			o^=1;
		}
		else{
			int l=0,r=f2;
			while(l<r){
				int mid=(l+r+1)>>1;
				long long tmpatk=atk+suf[stk2[f2]]-suf[stk2[mid]];
				if(tmpatk>=a[stk2[mid]]&&x[stk2[mid]]-pos<=res) r=mid-1;
				else l=mid;
			}
			if(x[stk2[l]]-pos>res){
				r=stk2[l],l=stk2[f2];
				while(l<r){
					int mid=(l+r)>>1;
					if(x[mid]-pos<=res) l=mid+1;
					else r=mid;
				}
				return atk+suf[stk2[f2]]-suf[l];
			}
			if(f2==l) ++flag;
			else flag=0;
			atk+=suf[stk2[f2]]-suf[stk2[l]],f2=l;
			res-=x[stk2[f2]]-pos,pos=x[stk2[f2]];
			if(flag==2) return atk;
			o^=1;
		}
	}
	return -1;
}

void Clear(){
	top1=top2=0;
	n=max(n,Q);
	memset(stk1,0,(n+5)<<2);
	memset(stk2,0,(n+5)<<2);
	memset(a,0,(n+5)<<3);
	memset(x,0,(n+5)<<3);
	memset(pre,0,(n+5)<<3);
	memset(suf,0,(n+5)<<3);
	memset(ans,0,(n+5)<<3);
	for(int i=0;i<=n+5;++i) add[i].clear(),ask[i].clear();
	return;
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	// clock_t st=clock();

	scanf("%d%d",&Tid,&T);
	while(T--){
		scanf("%d%d",&n,&Q);
		for(int i=1;i<=n;++i) scanf("%lld",&a[i]);
		for(int i=1;i<=n;++i) scanf("%lld",&x[i]);
		for(int i=1;i<=n;++i) pre[i]=a[i]+pre[i-1];
		for(int i=n;i>=1;--i) suf[i]=a[i]+suf[i+1];
		x[0]=-inf,x[n+1]=inf;

		for(int i=1;i<=Q;++i){
			scanf("%lld%lld%lld",&qry[i].x,&qry[i].pos,&qry[i].r);
			if(qry[i].pos<x[1]) ask[0].push_back(i);
			else{
				int l=1,r=n;
				while(l<r){
					int mid=(l+r+1)>>1;
					if(qry[i].pos>=x[mid]) l=mid;
					else r=mid-1;
				}
				ask[l].push_back(i);
			}
		}
		for(int i=n;i>=1;--i){
			while(top2&&a[i]+suf[i]-suf[stk2[top2]]>=a[stk2[top2]]){
				add[i].push_back(stk2[top2]);
				--top2;
			}
			reverse(add[i].begin(),add[i].end());
			stk2[++top2]=i;
		}
		stk2[0]=n+1;
		for(int i=0;i<=n;++i){
			if(i>=1){
				--top2;
				for(auto v:add[i]) stk2[++top2]=v;
				while(top1&&a[i]+pre[i]-pre[stk1[top1]]>=a[stk1[top1]]) --top1;
				stk1[++top1]=i;
			}
			for(auto v:ask[i]) ans[v]=solve(qry[v].x,qry[v].pos,qry[v].r);
		}
		for(int i=1;i<=Q;++i) printf("%lld ",ans[i]);
		printf("\n");
		Clear();
	}

	// cerr<<(clock()-st)*1.0/CLOCKS_PER_SEC<<"ms\n";

	return 0;
}