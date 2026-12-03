#include<bits/stdc++.h>
#define fo(i,a,b) for(int i=a;i<=b;i++)
#define fd(i,a,b) for(int i=a;i>=b;i--)
#define int long long
using namespace std;
const int N=5e5+20;
int cid;
int n,q;
int a[N],b[N];
struct treenode{
	int vall,valr,sum;
	treenode operator+(treenode k)
	{return {max(vall,k.vall-sum),max(k.valr,valr-k.sum),sum+k.sum};}
}arr[N*4];
void build(int x,int l,int r)
{
	if(l==r){arr[x].vall=arr[x].valr=arr[x].sum=a[l];return;}
	int mid=(l+r)>>1;
	build(x<<1,l,mid);build(x<<1|1,mid+1,r);
	arr[x]=arr[x<<1]+arr[x<<1|1];
}
treenode ask(int x,int l,int r,int L,int R)
{
	if(L<=l&&r<=R)return arr[x];
	int mid=(l+r)>>1;
	if(R<=mid)return ask(x<<1,l,mid,L,R);
	if(L>mid)return ask(x<<1|1,mid+1,r,L,R);
	return ask(x<<1,l,mid,L,R)+ask(x<<1|1,mid+1,r,L,R);
}
int findl(int x,int k,int t,int now)
{
	int l=x,r=n,ans=x-1;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(ask(1,1,n,x,mid).vall<=k&&t>=b[mid]-b[now])l=mid+1,ans=mid;
		else r=mid-1;
	}
	return ans;
}
int findr(int x,int k,int t,int now)
{
	int l=1,r=x,ans=x+1;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(ask(1,1,n,mid,x).valr<=k&&t>=b[now]-b[mid])r=mid-1,ans=mid;
		else l=mid+1;
	}
	return ans;
}
void solve()
{
	cin>>n>>q;
	fo(i,1,n)cin>>a[i];
	fo(i,1,n)cin>>b[i];
	build(1,1,n);
	fo(qid,1,q)
	{
		int k,x,t;cin>>k>>x>>t;
		
		if(x>b[n]){cout<<k;if(qid<q)cout<<" ";continue;}
		int upp=upper_bound(b+1,b+n+1,x)-b;
		bool now;
		if(k<a[upp])
		{
			if(upp==1){cout<<k;if(qid<q)cout<<" ";continue;}
			if(a[upp-1]>k){cout<<k;if(qid<q)cout<<" ";continue;}
			t-=b[upp]-x+b[upp]-b[upp-1],x=upp-1,now=0;
		}
		else t-=b[upp]-x,x=upp,now=1;
		if(t<0){cout<<k;if(qid<q)cout<<" ";continue;}
		k+=a[x];int l=x,r=x;
		
		while(t>0)
		{
			if(r!=n&&l!=1&&k<min(a[r+1],a[l-1]))break;
			if(now)
			{
				if(r==n)break;
				if(t<b[r+1]-b[x])break;
				if(k<a[r+1])now=!now,t-=b[r+1]-b[x],x=r+1;
				else k+=a[r+1],t-=b[r+1]-b[x],x=r+1,r++;
			}
			else
			{
				if(l==1)break;
				if(t<b[x]-b[l-1])break;
				if(k<a[l-1])now=!now,t-=b[x]-b[l-1],x=l-1;
				else k+=a[l-1],t-=b[x]-b[l-1],x=l-1,l--;
			}
		}
//		while(t>0)
//		{
//			if(r!=n&&l!=1&&k<min(a[r+1],a[l-1]))break;
//			if(now)
//			{
//				if(r==n)break;
//				if(t<b[r+1]-b[x])break;
//				if(k<a[r+1])now=!now,t-=b[r+1]-b[x],x=r+1;
//				else
//				{
//					int f=findl(r+1,k,t,x);
//					k+=ask(1,1,n,r+1,f).sum,t-=b[f]-b[x],x=f,r=f;
//				}
//			}
//			else
//			{
//				if(l==1)break;
//				if(t<b[x]-b[l-1])break;
//				if(k<a[l-1])now=!now,t-=b[x]-b[l-1],x=l-1;
//				else
//				{
//					int f=findr(l-1,k,t,x);
//					k+=ask(1,1,n,f,l-1).sum,t-=b[x]-b[f],x=f,l=f;
//				}
//			}
//		}
		
		cout<<k;
		if(qid<q)cout<<" ";
	}
	cout<<endl;
}
signed main()
{
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int T;cin>>cid>>T;while(T--)solve();
	return 0;
}
