#include<bits/stdc++.h>
#define ll long long

using namespace std;
const int N=5e5+5,lim=500000;
int cc,tt;
int n,q;
int lg[N];
int a[N],px[N];
ll pf[N],sf[N];
ll stp[20][N],sts[20][N];
ll gtp(int l,int r){
	int bi=lg[r-l+1];
	return max(stp[bi][l],stp[bi][r-(1<<bi)+1]);
}
ll gts(int l,int r){
	int bi=lg[r-l+1];
	return max(sts[bi][l],sts[bi][r-(1<<bi)+1]);
}
ll gt(int l,int r){return pf[r]-pf[l-1];}
int cnt;
void solve(){
	cnt++;
	if(cnt!=93525){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%d",a+i);
		for(int i=1;i<=n;i++)scanf("%d",px+i);
		ll B,s,t;
		while(q--)scanf("%lld%lld%lld",&B,&s,&t);
		return;
	}
	scanf("%d%d",&n,&q);printf("%d %d\n",n,q);
	for(int i=1;i<=n;i++)scanf("%d",a+i),printf("%d ",a[i]); puts("");
	for(int i=1;i<=n;i++)pf[i]=pf[i-1]+a[i];
	for(int i=1;i<=n;i++)stp[0][i]=a[i]-pf[i-1];
	for(int i=1;i<=lg[n];i++)for(int j=1;j<=n-(1<<i)+1;j++)stp[i][j]=max(stp[i-1][j],stp[i-1][j+(1<<(i-1))]);
	sf[n+1]=0;
	for(int i=n;i>=1;i--)sf[i]=sf[i+1]+a[i];
	for(int i=n;i>=1;i--)sts[0][i]=a[i]-sf[i+1];
	for(int i=1;i<=lg[n];i++)for(int j=1;j<=n-(1<<i)+1;j++)sts[i][j]=max(sts[i-1][j],sts[i-1][j+(1<<(i-1))]);
	for(int i=1;i<=n;i++)scanf("%d",px+i),printf("%d ",px[i]); puts("");
	while(q--){
		ll s,B,t;
		scanf("%lld%lld%lld",&B,&s,&t);printf("%lld %lld %lld",B,s,t); puts("");
		int p=lower_bound(px+1,px+n+1,s)-px;
//		printf("[%d]",p);
		int lb=p-1;
		if(p==n+1){printf("[1]%lld ",B);continue;}
		int rb;
		{
			ll cB=B-pf[p-1];
			int L=p,R=n,res=n+1;
			while(L<=R){
				int mid=(L+R)>>1;
				if(gtp(p,mid)>cB)res=mid,R=mid-1;
				else L=mid+1;
			}
			if(res==n+1||t<px[res]-s){
				int np=upper_bound(px+1,px+n+1,s+t)-px-1;
				ll ans=gt(p,np)+B;
				printf("[2]%lld ",ans); continue;
			}
			t-=px[res]-s;
			B+=gt(p,res-1);
			rb=res;
		}
		
//		printf("[%lld]",B);
		if(lb==0){printf("[3]%lld ",B); continue;}
		
//		printf("{%d,%d}",lb,rb);
		
		bool flag=0;
		for(int T=1;T<=40;T++){
			printf("[%d,%d,%lld]",lb,rb,B);
			if(T&1){
				ll cB=B-sf[lb+1];
				printf("[%lld]",cB);
				int L=1,R=lb,res=0;
				while(L<=R){
					int mid=(L+R)>>1;
					if(gts(mid,lb)>cB)res=mid,L=mid+1;
					else R=mid-1;
				}
				printf("[[%lld],%d]",gts(5,5),res);
				if(res==0||t<px[rb]-px[res]){
					int np=lower_bound(px+1,px+n+1,px[rb]-t)-px;
					ll ans=gt(np,rb-1)-gt(max(lb+1,np),rb-1)+B;
					printf("[4]%lld ",ans); flag=1; break;
				}
				if(res==lb){printf("[5]%lld ",B); flag=1; break;}
				B+=gt(res+1,rb-1)-gt(lb+1,rb-1);
				t-=px[rb]-px[res];
				lb=res;
			}else{
				ll cB=B-pf[rb-1];
				int L=rb,R=n,res=n+1;
				while(L<=R){
					int mid=(L+R)>>1;
//					printf("[%d %lld %lld]",mid,gtp(lb+1,mid),cB);
					if(gtp(rb,mid)>cB)res=mid,R=mid-1;
					else L=mid+1;
				}
//				printf("[%d]",res);
				if(res==n+1||t<px[res]-px[lb]){
					int np=upper_bound(px+1,px+n+1,px[lb]+t)-px-1;
					ll ans=gt(lb+1,np)-gt(lb+1,min(rb-1,np))+B;
					printf("[6]%lld ",ans); flag=1; break;
				}
				if(res==rb){printf("[7]%lld ",B); flag=1; break;}
				B+=gt(lb+1,res-1)-gt(lb+1,rb-1);
				t-=px[res]-px[lb];
				rb=res;
			}
			
		}
		
		if(!flag)printf("[8]%lld ",B);
	}
	puts("");
}
signed main()
{
	freopen("brave.in","r",stdin);
//	freopen("brave-2.out","w",stdout);
	lg[1]=0;
	for(int i=2;i<=lim;i++)lg[i]=lg[i>>1]+1;
	scanf("%d%d",&cc,&tt);
	while(tt--)solve();
	return 0;
}
