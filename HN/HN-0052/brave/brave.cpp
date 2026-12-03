#include<bits/stdc++.h>
#define int long long
#define ls(x) (x<<1)
#define rs(x) (x<<1|1)
#define mid ((l+r)>>1)
using namespace std;
int xi[500010],a[500010],s[500010],t1[2000010],t2[2000010],n;
void up(int x){
	t1[x]=max(t1[ls(x)],t1[rs(x)]);
	t2[x]=max(t2[ls(x)],t2[rs(x)]);
}
void build(int x,int l,int r)
{
	if(l==r){
		t2[x]=a[l]+s[l];
		t1[x]=a[l]-s[l-1];
		return;
	}
	build(ls(x),l,mid);
	build(rs(x),mid+1,r);
	up(x);
}
int query2(int x,int l,int r,int xl,int xr,int k)
{
	if(xl>xr)
		return -1;
	if(t2[x]<=k)
		return -1;
	if(l==r)
		return l;
	int as=-1;
	if(xr>mid)
		as=query2(rs(x),mid+1,r,xl,xr,k);
	if(as==-1&&xl<=mid)
		as=query2(ls(x),l,mid,xl,xr,k);
	return as;
}
int query1(int x,int l,int r,int xl,int xr,int k)
{
	if(xl>xr)
		return -1;
	if(t1[x]<=k)
		return -1;
	if(l==r)
		return l;
	int as=-1;
	if(xl<=mid)
		as=query1(ls(x),l,mid,xl,xr,k);
	if(as==-1&&xr>mid)
		as=query1(rs(x),mid+1,r,xl,xr,k);
	return as;
}
int find(int y){
	int l=1,r=n;
	if(y<=xi[l])return 0;
	if(y>xi[r])return r;
	while(l+1<r){
		if(xi[mid]<y)
			l=mid;
		else
			r=mid-1;
	}
	if(xi[r]<y)
		return r;
	return l;
}
int solve(int l,int r,int b,int R,int op,int wh,int cnt)
{
	int now;
	if(op==1){
		now=query1(1,1,n,r+1,n,b-s[l-1]);
		if(now==r+1&&cnt==1&&now!=-1)
			return 0;
		if(now!=-1&&xi[now]-wh<=R)
			return s[now-1]-s[r]+solve(l,now-1,b,R-xi[now]+wh,op^1,xi[now],(now==r+1));
		now=find(wh+R+1);
		return max(0ll,s[now]-s[r]);
	}
	else{
		now=query2(1,1,n,1,l-1,b+s[r]);
		if(now==l-1&&cnt==1&&now!=-1)
			return 0;
		if(now!=-1&&wh-xi[now]<=R)
			return s[l-1]-s[now]+solve(now+1,r,b,R+xi[now]-wh,op^1,xi[now],(now==l-1));
		now=find(wh-R);
		return max(0ll,s[l-1]-s[now]);
	}
	return 0;
}
void MAIN()
{
	int q;
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++)
		cin>>xi[i];
	build(1,1,n);
	while(q--){
		int b,y,R,p,l,r;
		cin>>b>>y>>R;
		p=find(y);
		if(p==n){
			cout<<b<<" ";
			continue;
		}
		l=p+1,r=p;
		cout<<b+solve(l,r,b,R,1,y,0)<<' ';
	}
	cout<<'\n';
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		MAIN();
	}
	return 0;
}