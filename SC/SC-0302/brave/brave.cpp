#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
#define lid (x<<1)
#define rid (x<<1|1)
int c,t,n,q,a[N],x[N],b,y,num,cnt,p;
#define ll long long
ll prea[N],r;
void solve1(){
	bool vis[105],flag;
	memset(vis,0,sizeof(vis));
	p=lower_bound(x+1,x+1+n,y)-x;num=0;cnt=1;
	r-=1ll*(x[p]-y);
	flag=true;
	if(b>=a[p]) b+=a[p];
	else cnt++;
	while(r){
		if(cnt&1){
			if(p>=n) break;
			for(int i=p+1;r&&i<=n;i++){
				if(r>=x[i]-x[i-1])r-=x[i]-x[i-1];
				else{
					flag=false;
					break;
				}
				if(vis[i]) continue;
				if(b>=a[i]){
					b+=a[i];
					vis[i]=true;
					num++;
				}
				else{
					p=i;
					cnt++;
					break;
				}
			}
		}
		if(!flag) break;
		else{
			if(p<=1) break;
			for(int i=p-1;i>=1;i--){
				if(r>=x[i]-x[i+1])r-=x[i]-x[i+1];
				else{
					flag=false;
					break;
				}
				if(vis[i]) continue;
				if(b>=a[i]){
					b+=a[i];
					vis[i]=true;
					num++;
				}
				else{
					p=i;
					cnt++;
					break;
				}
			}
		}
		if(!flag) break;
		if(num==n) r=0;
	}
	printf("%d ",b);
}
struct tree{
	ll sum,maxa;
	int l,r;
}tr[N<<2];
void build(int x,int l,int r){
	tr[x].l=l,tr[x].r=r;
	if(l==r){
		tr[x].sum=a[l];
		tr[x].maxa=a[l];
		return;
	}
	int mid=(l+r)>>1;
	build(lid,l,mid);
	build(rid,mid+1,r);
	tr[x].sum=tr[lid].sum+tr[rid].sum;
}
void change(int x,int l,int r){
	if(l<=tr[x].l&&tr[x].r<=r){
		tr[x].sum=0;
		return;
	}
	int mid=(tr[x].l+tr[x].r)>>1;
	if(l<=mid) change(lid,l,r);
	if(r>mid) change(rid,l,r);
	tr[x].sum=tr[lid].sum+tr[rid].sum;
}
ll found(int x,int l,int r){
	if(l>r) return 0;
	if(l<=tr[x].l&&tr[x].r<=r){
		return tr[x].sum;
	}
	int mid=(tr[x].l+tr[x].r)>>1;
	ll ans=0;
	if(l<=mid) ans+=found(lid,l,r);
	if(r>mid) ans+=found(rid,l,r);
	return ans;
}
ll query(int x,int l,int r){
	if(l>r) return -1;
	if(l<=tr[x].l&&tr[x].r<=r){
		return tr[x].maxa;
	}
	int mid=(tr[x].l+tr[x].r)>>1;
	ll ans=0;
	if(l<=mid) ans=max(query(lid,l,r),ans);
	if(r>mid) ans=max(query(rid,l,r),ans);
	return ans;
}
bool flag;
int get1(int b,ll t){
	int l=p,r=n,mid;
	while(l<r){
		mid=(l+r)>>1;
//		cout<<l<<' '<<r<<' '<<mid<<'\n';
		if(x[mid]-x[p]<=t&&b+found(1,p+1,mid-1)>=a[mid]&&b>=query(1,mid+1,p-1)) l=mid+1;
		else flag=false,r=mid;
	}
	return l;
}
int get2(int b,ll t){
	int l=1,r=p,mid;
	while(l<r){
		mid=(l+r)>>1;
	//	cout<<l<<' '<<r<<' '<<mid<<'\n';
		if(x[p]-x[mid]<=t&&b+found(1,mid+1,p-1)>=a[mid]&&b>=query(1,mid+1,p-1)) r=mid;
		else flag=false,l=mid+1;
	}
	return l;
}
void solve2(){
	p=lower_bound(x+1,x+1+n,y)-x;cnt=1;
	r=r-1ll*(x[p]-y);
	if(b<a[p]) cnt++;
//	cout<<p<<' '<<r<<' '<<cnt<<'\n';
	while(r>=0){
		if(tr[1].sum==0) break;
		if(cnt&1){
			if(p>n) break;
			flag=true;
			num=get1(b,r);
	//		cout<<111<<' '<<num<<' ';
			if(num==p&&a[num]>b&&a[num-1]>b) break;
			else if(num==p){
				b+=found(1,p,num);
				break;
			}
			b+=found(1,p,num-1);
			change(1,p,num-1);
			r-=x[num]-x[p];
			if(flag) break;
	//		cout<<b<<' '<<r<<'\n';
			p=num;
			cnt++;
		}
		else{
			if(p<1) break;
			flag=true;
			num=get2(b,r);
	//		cout<<222<<' '<<num<<' ';
			if(num==p&&a[num]>b&&a[num-1]>b) break;
			else if(num==p){
				b+=found(1,p,num);
				break;
			}
			b+=found(1,num,p-1);
			change(1,num,p-1);
			r-=x[p]-x[num];
			if(flag) break;
	//		cout<<b<<' '<<r<<'\n';
			p=num;
			cnt++;
		}
	}
	printf("%d ",b);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		prea[0]=0;
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			prea[i]=prea[i-1]+a[i];
		}
		for(int i=1;i<=n;i++) scanf("%d",&x[i]);
		while(q--){
			scanf("%d%d%lld",&b,&y,&r);
			if(c==1||c==4||c==5) solve1();
			else{
				build(1,1,n);
				solve2();
			}
		}
		printf("\n");
	}
	return 0;
}
/*1 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100*/
/*0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000*/