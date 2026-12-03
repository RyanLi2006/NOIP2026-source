#include <bits/stdc++.h>
#define int long long
using namespace std;
namespace l_mid_r{
	const int N=5e5+5,K=21;
	int sid,T,n,q,a[N],w[N],ans;
	int srr[N],st[N][K];
	void solve(int l,int r,int x,int pos,int cur,bool o){
		if(cur<0) return ;
		if(pos>n||pos<1) return ;
		if(w[l]>x&&w[r]>x) return ;
		if(x>=w[pos]&&!o){//step forward
			r++,x+=w[pos],ans+=w[pos];
			solve(l,r,x,pos+1,cur-(a[pos+1]-a[pos]),0);
		}else if(x>=w[pos]&&o){// step back
			l--,x+=w[pos],ans+=w[pos];
			solve(l,r,x,pos-1,cur-(a[pos]-a[pos-1]),1);
		}else if(!o){//turn back
			solve(l,r,x,l,cur-(a[pos]-a[l]),1);
		}else if(o){//turn forward
			solve(l,r,x,r,cur-(a[r]-a[pos]),0);
		}
	}
	void case1(){
		while(q--){
			int b,y,lim;scanf("%lld%lld%lld",&b,&y,&lim);
			int s=lower_bound(a+1,a+n+1,y)-a;
			ans=b,solve(s-1,s,b,s,lim-(a[s]-y),0);
			printf("%lld ",ans);
		}
	}
	void sol(int l,int r,int x,int pos,int cur,bool o){
		if(cur<0) return ;
		if(pos>n||pos<1) return ;
		if(w[l]>x&&w[r]>x) return ;
		if(x>=30){
			if(o){
				int ll=0,rr=pos;
				while(ll+1<rr){
					int mid=(ll+rr)>>1;
					if(a[pos]-a[mid]<=cur) rr=mid;
					else ll=mid;
				}
				ans+=max(srr[l]-srr[rr-1],0ll);
			}else{
				int ll=pos,rr=n+1;
				while(ll+1<rr){
					int mid=(ll+rr)>>1;
					if(a[mid]-a[pos]<=cur) ll=mid;
					else rr=mid;
				}
				ans+=max(srr[ll]-srr[r-1],0ll);
			}
			return ;
		}
		if(x>=w[pos]&&!o){//step forward
			r++,x+=w[pos],ans+=w[pos];
			sol(l,r,x,pos+1,cur-(a[pos+1]-a[pos]),0);
		}else if(x>=w[pos]&&o){// step back
			l--,x+=w[pos],ans+=w[pos];
			sol(l,r,x,pos-1,cur-(a[pos]-a[pos-1]),1);
		}else if(!o){//turn back
			sol(l,r,x,l,cur-(a[pos]-a[l]),1);
		}else if(o){//turn forward
			sol(l,r,x,r,cur-(a[r]-a[pos]),0);
		}
	}
	void case2(){
		while(q--){
			int b,y,lim;scanf("%lld%lld%lld",&b,&y,&lim);
			int s=lower_bound(a+1,a+n+1,y)-a;
			ans=b,sol(s-1,s,b,s,lim-(a[s]-y),0);
			printf("%lld ",ans);
		}
	}
	int query(int l,int r){
		int k=__lg(r-l+1);
		return max(st[l][k],st[r-(1<<k)+1][k]);
	}
	void case3(){
		for(int i=1;i<=n;i++) st[i][0]=w[i]-srr[i-1];
		for(int i=1;i<K;i++)
			for(int j=1;j+(1<<i)-1<=n;j++)
				st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
		while(q--){
			int b,y,lim;scanf("%lld%lld%lld",&b,&y,&lim);
			int l=0,r=n+1;
			while(l+1<r){
				int mid=(l+r)>>1;
				if(query(1,mid)<=b&&a[mid]-y<=lim) l=mid;
				else r=mid;
			}
			printf("%lld ",b+srr[l]);
		}
	}
	int main(){
		freopen("brave.in","r",stdin);
		freopen("brave.out","w",stdout);
		scanf("%lld%lld",&sid,&T);
		while(T--){
			scanf("%lld%lld",&n,&q);
			for(int i=1;i<=n;i++) scanf("%lld",w+i);
			for(int i=1;i<=n;i++) srr[i]=srr[i-1]+w[i];
			for(int i=1;i<=n;i++) scanf("%lld",a+i);
			if(sid<=9) case1();
			else if(sid<=12) case2();
			else if(15<=sid&&sid<=17) case3();
			printf("\n");
		}
		return 0;
	}
}
signed main(){return l_mid_r::main();}
//~ 0 2
//~ 5 2
//~ 1 1 1 1 1
//~ 1 2 3 4 5
//~ 1 0 2
//~ 1 6 100
//~ 6 4
//~ 5 6 8 5 7 1
//~ -5 -2 1 4 7 9
//~ 6 0 10
//~ 11 8 100
//~ 100 2 1
//~ 4 5 1000000000000000
