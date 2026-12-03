#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=500010;
int c,t,n,q,a[maxn],b[maxn],atk,p,tim;
int sq[maxn],cq[maxn],ch[maxn],pre[maxn],suf[maxn],l,r;
//前缀和，前后差分，前后指向
int sta[maxn],top=0;
//单调栈
void findpre()
{
	for(int i=1;i<=n;i++)
	{
		while(cq[i]>0&&top>0) pre[sta[top--]]=i;
		sta[++top]=i;
	}
	while(top>0) pre[sta[top--]]=n+1;
}
void findsuf()
{
	for(int i=n;i>=1;i--)
	{
		while(ch[i]>0&&top>0) suf[sta[top--]]=i;
		sta[++top]=i;
	}
	while(top>0) suf[sta[top--]]=0;
}
int findp()
{
	int L=1,R=n,mid,ans=0;
	while(L<=R)
	{
		mid=(L+R)/2;
		if(b[mid]<p) L=mid+1,ans=mid;
		else R=mid-1;
	}
	return ans;
}
int rfar()
{
	int L=r,R=n,mid,est=-1,now=r-1;
	while(L<=R)
	{
		mid=(L+R)/2;
		if(b[mid]-p>tim) R=mid-1;
		else L=mid+1,est=mid;
	}
	if(est==-1) return 0;
	while(1)
	{
		if(r>est)
		{
			atk+=sq[est]-sq[now];
			return 0;
		}
		if(sq[r-1]-sq[now]+atk>=a[r])
		{
			atk+=sq[r]-sq[now];
			now=r;
			r=pre[r];
		}
		else 
		{
			tim-=b[r]-p;
			p=b[r];
			atk+=sq[r-1]-sq[now];
			return 1;
		}
	}
}
int lfar()
{
	int L=1,R=l,mid,est=-1,now=l+1;
	while(L<=R)
	{
		mid=(L+R)/2;
		if(p-b[mid]>tim) L=mid+1;
		else R=mid-1,est=mid;
	}
	if(est==-1) return 0;
	while(1)
	{
		if(l<est)
		{
			atk+=sq[now-1]-sq[est-1];
			return 0;
		}
		if(sq[now-1]-sq[l]+atk>=a[l])
		{
			atk+=sq[now-1]-sq[l-1];
			now=l;
			l=suf[l];
		}
		else
		{
			tim-=p-b[l];
			p=b[l];
			atk+=sq[now-1]-sq[l];
			return 1;
		}
	}
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],sq[i]=sq[i-1]+a[i];
		for(int i=1;i<=n;i++) cq[i]=a[i]-a[i-1];
		for(int i=n;i>=1;i--) ch[i]=a[i]-a[i+1];//差分，前缀和预处理
		for(int i=1;i<=n;i++) cin>>b[i];
		findpre(); findsuf();
		while(q--)
		{
			cin>>atk>>p>>tim;
			l=findp(); r=l+1;
			int cnt=0;
			while(1)
			{
				cnt++;
				if(rfar()==0)
				{
					cout<<atk<<" ";
					break;
				}
				if(lfar()==0)
				{
					cout<<atk<<" ";
					break;
				}
				if(cnt==n+1)
				{
					cout<<atk<<" ";
					break;
				}
			}
		}
		cout<<'\n';
		for(int i=1;i<=n;i++) sq[i]=cq[i]=ch[i]=pre[i]=suf[i]=0;
	}
	return 0;
}
//finish:12:38:54
//upd:12:50:00