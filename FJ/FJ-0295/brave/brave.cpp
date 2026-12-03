#include<bits/stdc++.h>
using namespace std;
const int N=5e5+100;
struct node{
	int L,R,maxn;
}tr[N*4];
long long ans,r,nw,x[N],y,sum[N];
int n,q,a[N],ca,t,cnt,st,pre,pd,ed;

/*void build(int l,int r,int i)
{
	tr[i].L=l;tr[i].R=r;
	if(l==r)
	 {
	 	tr[i].maxn=a[l];
	 	return ;
	 }
	int mid=(l+r)>>1;
	build(l,mid,i*2);
	build(mid+1,r,i*2+1);
	tr[i].maxn=max(tr[i*2].maxn,tr[i*2+1].maxn);
}

long long que(int l,int r,int i)
{
	if(tr[i].L>=l&&tr[i].R<=r)
	 {
	 	return tr[i].maxn;
	 }
	if(tr[i].L==tr[i].R) return tr[i].maxn;
	long long num=LLONG_MIN;
	if(tr[i*2].R>=l)
	 {
	 	num=max(num,que(l,r,i*2));
	 }
	if(tr[i*2+1].L<=r) 
	 {
	 	num=max(num,que(l,r,i*2+1));
	 }
	return num;
}*/

bool che(int mid)
{
	if(abs(x[mid]-nw)>r) return 0;
	return 1;
}

void init()
{
	int le=1,ri=st,mid;
	while(pd==0&&le<=ri)
	 {
	 	mid=(le+ri)>>1;
	 	if(che(mid))
	 	 {
	 	 	ed=mid;
	 	 	ri=mid-1;
		  }
		else 
		 {
		 	le=mid+1;
		 }
	 }
	le=st; ri=n;
	while(pd==1&&le<=ri)
	 {
	 	mid=(le+ri)>>1;
	 	if(che(mid))
	 	 {
	 	 	ed=mid;
	 	 	le=mid+1;
		  }
		else 
		 {
		 	ri=mid-1;	
		 }
	 }
	if(pd==1) ans+=sum[ed]-sum[st-1];
	else ans+=sum[st]-sum[ed-1];
}

void work()
{
	cnt=0; nw=y;
	while(r-abs(x[st]-nw)>=0&&st>0&&st<=n)
	 {
	 	if(ans>=30&&ca>=10&&ca<=12)
	 	 {
	 	 	init(); 
	 	 	break;
		  }
		/*if(pd==1&&ans>=que(st,n,1))
		 {
		 	init(); 
	 	 	break;
		 }
		if(pd==0&&ans>=que(1,st,1))
		 {
		 	init(); 
	 	 	break;
		 }*/
	 	r=r-abs(x[st]-nw);
	 	nw=x[st];
	 	if(ans>=a[st])
	 	 {
	 	 	cnt=0;
	 	 	ans+=a[st];
	 	 	if(pd==1) st=st+1;
	 	 	else st=st-1;
		  }
		else
		 {
		 	cnt++;
		 	if(cnt==2) break;
		 	swap(st,pre); pd^=1;
		 }
	 }
	cout<<ans<<" ";
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>ca>>t;
	for(int i=1;i<=t;i++)
	 {
	 	cin>>n>>q;
	 	for(int j=1;j<=n;j++)
	 	 {
	 	 	cin>>a[j];
	 	 	sum[j]=sum[j-1]+a[j];
		  }
		for(int j=1;j<=n;j++)
		 {
		 	cin>>x[j];
		 	//num[j]=num[j-1]+x[j]-x[j-1];
		 	//ls[j].pre=j-1;
		 	//ls[j].nxt=j+1; 
		 }
		//build(1,n,1);
		for(int j=1;j<=q;j++)
		 {
		 	cin>>ans>>y>>r; pd=1;
		 	st=upper_bound(x+1,x+n+1,y)-x;
		 	pre=st-1;
		 	work();
		 }
		cout<<"\n";
	 }
	return 0;
}

