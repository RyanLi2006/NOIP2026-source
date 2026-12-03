#include<bits/stdc++.h>
#define int long long
#define ls (p<<1)
#define rs (ls|1)
using namespace std;
const int N=5e5+10,INF=1e16;
int CT,T,n,Q,a[N],x[N],s[N],ans[N],bd[N];
struct node{
	int tr[N<<2];
	void build(int l,int r,int p){
		if(l==r){
			tr[p]=bd[l];
			return ;
		}
		int mid=(l+r)>>1;
		build(l,mid,ls),build(mid+1,r,rs);
		tr[p]=max(tr[ls],tr[rs]);
	}
	int queryl(int l,int r,int p,int ql,int qr,int v){
		if(tr[p]<=v||qr<ql) return 0;
		if(l==r) return l;
		int mid=(l+r)>>1,res=0;
		if(ql<=l&&r<=qr){
			if(tr[rs]>v) return queryl(mid+1,r,rs,ql,qr,v);
			else queryl(l,mid,ls,ql,qr,v);
		}
		if(ql<=mid) res=max(res,queryl(l,mid,ls,ql,qr,v));
		if(mid<qr) res=max(res,queryl(mid+1,r,rs,ql,qr,v));
		return res;
	}
	int queryr(int l,int r,int p,int ql,int qr,int v){
		if(tr[p]<=v||qr<ql) return n+1;
		if(l==r) return l;
		int mid=(l+r)>>1,res=n+1;
		if(ql<=l&&qr<=r){
			if(tr[ls]>v) return queryr(l,mid,ls,ql,qr,v);
			else return queryr(mid+1,r,rs,ql,qr,v);
		}
		if(ql<=mid) res=min(res,queryr(l,mid,ls,ql,qr,v));
		if(mid<qr) res=min(res,queryr(mid+1,r,rs,ql,qr,v));
	}
}L,R;
int get_pos(int y){
	int l=1,r=n,res=n+1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]>=y) res=mid,r=mid-1;
		else l=mid+1;
	}
	return res;
}
int find(int nowx,int to,int ltm,bool op){
	if(op){
		int l=nowx,r=to,res=0;
		while(l<=r){
			int mid=(l+r)>>1;
			if(x[mid]-x[nowx]<=ltm) res=mid,l=mid+1;
			else r=mid-1;
		}
		return res;
	}
	else{
		int l=to,r=nowx,res=0;
		while(l<=r){
			int mid=(l+r)>>1;
			if(x[nowx]-x[mid]<=ltm) res=mid,r=mid-1;
			else l=mid+1;
		}
		return res;
	}
}
int dfs(int nowx,int nowb,int ltm,bool to){
	int lt=L.queryl(1,n,1,1,nowx-1,nowb+s[nowx-1]),rt=R.queryr(1,n,1,nowx,n,nowb-s[nowx-1]);
	if(to){
		int dt=x[rt]-x[nowx];
		if(dt>=ltm||rt>n){
			int pos=find(nowx,min(rt,n),ltm,1);
			return nowb+s[pos]-s[nowx];
		}
		ltm-=dt,nowb+=s[rt]-s[nowx],dt=x[rt]-x[lt];
		int sum=s[rt-1]-s[lt];
		if(sum==0||dt==0) return nowb;
		int mtm=ltm/dt;
		int lx=(a[lt]-nowb)/sum+((a[lt]-nowb)%sum>0),rx=(a[rt]-nowb)/sum+((a[rt]-nowb)%sum>0);
		if(lx<=rx){
			if(mtm<=lx*2-1){
				nowb+=mtm*sum,ltm-=mtm*dt;
				if(mtm&1){
					int pos=find(lt,rt,ltm,1);
					return nowb+s[pos]-s[lt];
				}
				else{
					int pos=find(rt,lt,ltm,0);
					return nowb+s[rt-1]-s[pos-1];
				}
			}
			mtm=lx*2-1;
			ltm-=mtm*dt,nowb+=mtm*sum;
			return dfs(lt,nowb,ltm,0);
		}
		else{
			if(mtm<=rx*2){
				nowb+=mtm*sum,ltm-=mtm*dt;
				if(mtm&1){
					int pos=find(lt,rt,ltm,1);
					return nowb+s[pos]-s[lt];
				}
				else{
					int pos=find(rt,lt,ltm,0);
					return nowb+s[rt-1]-s[pos-1];
				}
			}
			mtm=rx*2;
			ltm-=mtm*dt,nowb+=mtm*sum;
			return dfs(rt,nowb,ltm,1);
		}
	}
	else{
		int dt=x[nowx]-x[lt];
		if(dt>=ltm||lt<1){
			int pos=find(nowx,max(lt,1ll),ltm,0);
			return nowb+s[nowx-1]-s[pos-1];
		}
		ltm-=dt,nowb+=s[nowx-1]-s[lt-1],dt=x[rt]-x[lt];
		int sum=s[rt-1]-s[lt];
		if(sum==0||dt==0) return nowb;
		int mtm=ltm/dt;
		int lx=(a[lt]-nowb)/sum+((a[lt]-nowb)%sum>0),rx=(a[rt]-nowb)/sum+((a[rt]-nowb)%sum>0);
		if(rx<=lx){
			if(mtm<=rx*2-1){
				nowb+=mtm*sum,ltm-=mtm*dt;
				if(mtm&1){
					int pos=find(rt,lt,ltm,0);
					return nowb+s[rt-1]-s[pos-1];
				}
				else{
					int pos=find(lt,rt,ltm,1);
					return nowb+s[pos]-s[lt];
				}
			}
			mtm=rx*2-1;
			ltm-=mtm*dt,nowb+=mtm*sum;
			return dfs(rt,nowb,ltm,1);
		}
		else{
			if(mtm<=rx*2){
				nowb+=mtm*sum,ltm-=mtm*dt;
				if(mtm&1){
					int pos=find(rt,lt,ltm,0);
					return nowb+s[rt-1]-s[pos-1];
				}
				else{
					int pos=find(lt,rt,ltm,1);
					return nowb+s[pos]-s[lt];
				}
			}
			mtm=lx*2;
			ltm-=mtm*dt,nowb+=mtm*sum;
			return dfs(lt,nowb,ltm,0);
		}		
	}
}
void work(){
	scanf("%lld %lld",&n,&Q);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++) scanf("%lld",&x[i]),bd[i]=a[i]-s[i-1];
	x[n+1]=INF,x[0]=-INF;
	R.build(1,n,1);
	for(int i=1;i<=n;i++) bd[i]=a[i]+s[i];
	L.build(1,n,1);
	for(int i=1;i<=Q;i++){
		int b,y,r; scanf("%lld %lld %lld",&b,&y,&r);
		int pos=get_pos(y);
		if(pos>n||(a[pos]>b&&a[pos-1]>b)||(x[pos]-y>r)) ans[i]=b;
		else{
			if(a[pos]>b) ans[i]=dfs(pos,b,r-(x[pos]-y),0);
			else ans[i]=dfs(pos,b+a[pos],r-(x[pos]-y),1); 
		} 
	}	
	for(int i=1;i<=Q;i++) printf("%lld ",ans[i]);
	printf("\n");
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld %lld",&CT,&T);
	while(T--) work();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
