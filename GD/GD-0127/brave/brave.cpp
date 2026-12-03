#include<bits/stdc++.h>
using namespace std;
#define int long long
int in()
{
	int k=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9')k=k*10+c-'0',c=getchar();
	return k*f;
}
void out(int x)
{
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar(x+'0');
	else out(x/10),putchar(x%10+'0');
}
const int N=5e5+10;
int a[N],x[N],n,q,sr[N],sl[N];
int ar[N],al[N];
struct st
{
	int f[N][21];
	void init(int a[])
	{
		for(int i=1;i<=n;i++)f[i][0]=a[i];
		for(int j=1;j<=20;j++)for(int i=1;i+(1<<j)-1<=n;i++)f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
	}
	int get(int l,int r)
	{
		int k=log2(r-l+1);
		return max(f[l][k],f[r-(1<<k)+1][k]);
	}
}stl,str;
int solver(int l,int r,int w,int v);
int solvel(int l,int r,int w,int v)
{
//	cerr<<"solvel "<<l<<" "<<r<<" "<<w<<" "<<v<<"\n";
	if(w<0||l==0)return v;
	int ll=1,rr=l,ans=l+1;
	while(ll<=rr)
	{
		int mid=(ll+rr)>>1;
		if(x[l]-x[mid]>w){ll=mid+1;continue;}
		if(stl.get(mid,l)<=v-sr[l+1])rr=mid-1,ans=mid;
		else ll=mid+1;
	}
	ans--;
	if(ans==0)return v+sr[ans+1]-sr[l+1];
	return solver(ans,r,w-(x[l]-x[ans]+x[r]-x[ans]),v+sr[ans+1]-sr[l+1]);
}
map<pair<int,int>,bool>mp;
int solver(int l,int r,int w,int v)
{
	if(mp[{l,r}])return v;
	mp[{l,r}]=1;
//	cerr<<"solver "<<l<<" "<<r<<" "<<w<<" "<<v<<"\n";
	if(w<0||r==n+1)return v;
	int ll=r,rr=n,ans=r-1;
	while(ll<=rr)
	{
		int mid=(ll+rr)>>1;
		if(x[mid]-x[r]>w){rr=mid-1;continue;}
		if(str.get(r,mid)<=v-sl[r-1])ll=mid+1,ans=mid;
		else rr=mid-1;
	}
	ans++;
	if(ans==n+1)return v+sl[ans-1]-sl[r-1];
	return solvel(l,ans,w-(x[ans]-x[r]+x[ans]-x[l]),v+sl[ans-1]-sl[r-1]);
}
void work()
{
	n=in(),q=in();
	for(int i=1;i<=n;i++)a[i]=in();
	for(int i=1;i<=n;i++)sl[i]=sl[i-1]+a[i];
	for(int i=n;i>=1;i--)sr[i]=sr[i+1]+a[i];
	for(int i=1;i<=n;i++)ar[i]=a[i]-sl[i-1];
	for(int i=n;i>=1;i--)al[i]=a[i]-sr[i+1];
	str.init(ar),stl.init(al);
	for(int i=1;i<=n;i++)x[i]=in();
	while(q--)
	{
		mp.clear();
		int b=in(),y=in(),r=in();
		int i=lower_bound(x+1,x+n+1,y)-x;
//		cerr<<"i = "<<i<<"\n";
		out(solver(i-1,i,r-(x[i]-y),b));
		if(q)putchar(' ');
	}
	putchar('\n');
}
signed main()
{
//	system("fc brave10.ans brave.out");return 0;
	freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
	int c=in();
	for(int t=in();t--;work());
	return 0;
}
/*
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
