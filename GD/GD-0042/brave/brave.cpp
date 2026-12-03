#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5,inf=1e18;
int c,T,n,q,a[N],s[N],x[N],pre[N],suf[N];
struct node{
	int mx[N<<2],mn[N<<2];
	void build(int rt,int l,int r,int id){
		if(l==r){
			if(!id)mx[rt]=mn[rt]=pre[l];
			else mx[rt]=mn[rt]=suf[l];
			return;
		}
		int mid=l+r>>1;
		build(rt*2,l,mid,id),build(rt*2+1,mid+1,r,id);
		mn[rt]=min(mn[rt*2],mn[rt*2+1]);
		mx[rt]=max(mx[rt*2],mx[rt*2+1]);
	}
	int queryr(int rt,int l,int r,int x,int d){
		if(mx[rt]<=d)return inf;
		if(l==r)return l;
		int mid=l+r>>1,res=0;
		if(x<=mid){
			res=queryr(rt*2,l,mid,x,d);
			if(res!=inf)return res;
		}
		return queryr(rt*2+1,mid+1,r,x,d);
	}
	int queryl(int rt,int l,int r,int x,int d){
		if(mx[rt]<=d)return inf;
		if(l==r)return l;
		int mid=l+r>>1,res=0;
		if(x>mid){
			res=queryl(rt*2+1,mid+1,r,x,d);
			if(res!=inf)return res;
		}
		return queryl(rt*2,l,mid,x,d);
	}
}tr[2];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >>c>>T;
	while(T--){
		cin >>n>>q;
		for(int i=1;i<=n;i++)cin >>a[i],s[i]=s[i-1]+a[i];
		suf[n+1]=pre[0]=inf;
		for(int i=1;i<=n;i++)pre[i]=a[i]-s[i-1];
		for(int i=n;i>=1;i--)suf[i]=a[i]+s[i];
		tr[0].build(1,0,n+1,0),tr[1].build(1,0,n+1,1);
		for(int i=1;i<=n;i++)cin >>x[i];
		x[0]=-inf,x[n+1]=inf;
		for(int i=1;i<=q;i++){
			int b,y,t,l=1,r=n,pos=0,now=1;
			cin >>b>>y>>t;
			if(y>x[n]){
				cout <<b<<(i==q?"\n":" ");
				continue;
			}
			while(l<=r){
				int mid=l+r>>1;
				if(y<x[mid])pos=mid,r=mid-1;
				else l=mid+1;
			}
			int px=pos,py=pos-1,flag=0;
			while(t>=0){
				flag++;
				if(now){
					int res=tr[0].queryr(1,0,n+1,py+1,b-s[py]);
					if(res==inf)res=n+1;
					l=py+1,r=res-1;
					int id=0;
					while(l<=r){
						int mid=l+r>>1;
						if(x[mid]-y<=t)id=mid,l=mid+1;
						else r=mid-1;
					}
					if(id&&id!=py)b+=s[id]-s[py],flag=0;
					t-=(x[res]-y),y=x[res],py=res-1;
				}else{
					int res=tr[1].queryl(1,0,n+1,px-1,b+s[px-1]);
					if(res==inf)res=0;
					l=res+1,r=px-1;
					int id=0;
					while(l<=r){
						int mid=l+r>>1;
						if(y-x[mid]<=t)id=mid,r=mid-1;
						else l=mid+1;
					}
					if(id&&id!=px)b+=s[px-1]-s[id-1],flag=0;
					t-=(y-x[res]),y=x[res],px=res+1;
				}
				if(flag>=2)break;
				now^=1;
			}
			cout <<b<<(i==q?"\n":" ");
		}
	}
	return 0;
}
