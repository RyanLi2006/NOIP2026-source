#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
int C,T,n,_,a[N],x[N],m,pre[N],nxt[N],prel[2],prer[2];
ll sum[N],lsh[N];
struct BIT{
	int tr[N];
	void init(int x){
		for(int i=1;i<=m;++i){
			tr[i]=x;
		}
	}
	void update_min(int x,int y){
		for(;x;x-=x&-x){
			tr[x]=min(tr[x],y);
		}
	}
	int query_min(int x){
		int ans=n+1;
		for(;x<=m;x+=x&-x){
			ans=min(ans,tr[x]);
		}
		return ans;
	}
	void update_max(int x,int y){
		for(;x;x-=x&-x){
			tr[x]=max(tr[x],y);
		}
	}
	int query_max(int x){
		int ans=0;
		for(;x<=m;x+=x&-x){
			ans=max(ans,tr[x]);
		}
		return ans;
	}
}bit;
inline ll he(int l,int r){
	return sum[r]-sum[l-1];
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&n,&_);
		for(int i=1;i<=n;++i){
			scanf("%d",&a[i]);
			sum[i]=sum[i-1]+a[i];
			lsh[i]=sum[i]+a[i];
		}
		for(int i=1;i<=n;++i){
			scanf("%d",&x[i]);
		}
		sort(lsh+1,lsh+1+n);
		m=unique(lsh+1,lsh+1+n)-lsh-1;
		bit.init(0);
		for(int i=1;i<=n;++i){
			int t=upper_bound(lsh+1,lsh+1+m,sum[i]+a[i])-lsh;
			pre[i]=bit.query_max(t);
			t=lower_bound(lsh+1,lsh+1+m,sum[i]+a[i])-lsh;
			bit.update_max(t,i);
		}
		for(int i=1;i<=n;++i){
			lsh[i]=a[i]-sum[i-1];
		}
		sort(lsh+1,lsh+1+n);
		m=unique(lsh+1,lsh+1+n)-lsh-1;
		bit.init(n+1);
		for(int i=n;i>=1;--i){
			int t=upper_bound(lsh+1,lsh+1+m,a[i]-sum[i-1])-lsh;
			nxt[i]=bit.query_min(t);
			t=lower_bound(lsh+1,lsh+1+m,a[i]-sum[i-1])-lsh;
			bit.update_min(t,i);
		}
//		for(int i=1;i<=n;++i){
//			printf("i=%d pre=%d nxt=%d\n",i,pre[i],nxt[i]);
//		}
		while(_--){
			ll b,t;int y;scanf("%lld%d%lld",&b,&y,&t);
			int L=lower_bound(x+1,x+1+n,y)-x,R=L-1;
//			printf("startL=%d startR=%d\n",L,R);
			bool flag=1;
			prel[0]=-1,prer[0]=-1;
			prel[1]=L,prer[1]=R;
			while(1){
				if(L==1&&R==n) break;
				if(flag){
					if(R==n) break;
					int i=R+1;
					if(t<x[i]-y) break;
					t-=x[i]-y,y=x[i];
					if(b>=a[R+1]){
//						printf("manzu %lld %d\n",b,a[R+1]);
						if(t>=x[nxt[i]-1]-x[i]){
							R=nxt[i]-1,b+=he(i,nxt[i]-1);
							t-=x[nxt[i]-1]-x[i];
							y=x[nxt[i]-1];
						}
						else{
							int pos=upper_bound(x+i,x+nxt[i],x[i]+t)-x-1;
							b+=he(i,pos);
							break;
						}
					}
					else{
						flag^=1;
					}
				}
				else{
					if(L==1) break;
					int i=L-1;
					if(t<y-x[i]) break;
					t-=y-x[i],y=x[i];
					if(b>=a[L-1]){
						if(t>=x[i]-x[pre[i]+1]){
							L=pre[i]+1,b+=he(pre[i]+1,i);
							t-=x[i]-x[pre[i]+1];
							y=x[pre[i]+1];
						}
						else{
							int pos=lower_bound(x+pre[i]+1,x+i+1,x[i]-t)-x;
							b+=he(pos,i);
							break;
						}
					}
					else{
						flag^=1;
					}
				}
//				printf("L=%d R=%d t=%lld b=%lld y=%d\n",L,R,t,b,y);
				if(L==prel[flag]&&R==prer[flag]) break;
				prel[flag]=L,prer[flag]=R;
			}
			printf("%lld",b);
			if(_) printf(" ");
		}
		printf("\n");
	}
}