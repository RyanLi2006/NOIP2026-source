#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct node
{
	int val;
	ll idx;
}a[500010];
ll sum[500010],st[20][500010],st2[20][500010];
bool cmp(node a,node b)
{
	return a.idx<b.idx;
}
ll tp(ll a,ll b,ll c)
{
	if(c>0)
	{
		return b+1;
	}
	return a-1;
}
//bool check(ll b,ll k,ll idk)
//{
//	ll k2=0;
//	while((1<<k2)<=k-idk+1)
//	{
//		k2++;
//	}
//	k2--;
//	ll minn=min(st[k2][idk],st[k2][k-(1<<k2)+1]);
//	if(minn+b-sum[idk-1]<0)
//	{
//		return false;
//	}
//	return true;
//}
//bool check2(ll b,ll k,ll idk)
//{
//	ll k2=0;
//	while((1<<k2)<=idk-k+1)
//	{
//		k2++;
//	}
//	k2--;
//	ll maxn=max(st2[k2][k],st2[k2][idk-(1<<k2)+1]);
//	cout<<b<<' '<<maxn<<'\n';
//	if(sum[idk]-maxn+b>=0)
//	{
//		return true;
//	}
//	return false;
//}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
 	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].val;
//			sum[i]=sum[i-1]+a[i].val;
//			st[0][i]=sum[i-1]-a[i].val;
//			st2[0][i]=sum[i]+a[i].val;
		}
//		st[0][1]=INT_MAX;
//		for(int i=1;i<=n;i++)
//		{
//			cin>>a[i].idx;
//		}
//		for(int i=1;(1<<i)<=n;i++)
//		{
//			for(int j=1;j+(1<<i)-1<=n;j++)
//			{
//				st[i][j]=min(st[i-1][j],st[i-1][j+(1<<(i-1))]);
//				st2[i][j]=max(st2[i-1][j],st2[i-1][j-(1<<(i-1))]);
//			}
//		}
//		while(q--)
//		{
//			ll b,id,t;
//			cin>>b>>id>>t;
//			ll s=upper_bound(a+1,a+n+1,(node){0,id},cmp)-a,l=s,r=n+1;
//			while(l<r)
//			{
//				ll mid=(l+r+1)>>1;
//				if(mid>n)
//				{
//					l=mid;
//					break;
//				}
//				if(check(b,mid,s))
//				{
//					l=mid;
//				}
//				else
//				{
//					r=mid-1;
//				}
//			}
//			if(!check(b,l,s))
//			{
//				l=s-1;
//			}
//			if(r>n||2*a[l+1].idx-a[s].idx-id>=t)
//			{
//				ll tmp=upper_bound(a+1,a+n+1,(node){0,id+t},cmp)-a-1;
//				cout<<sum[tmp]-sum[s-1]+b<<' ';
//				continue;
//			}
//			b+=sum[l]-sum[s-1];
//			t-=2*a[l+1].idx-a[s].idx-id;
//			id=a[s].idx;
//			l=0,r=s-1;
//			while(l<r)
//			{
//				ll mid=(l+r)>>1;
//				cout<<l<<' '<<r<<'\n';
//				if(mid<1)
//				{
//					r=mid;
//					break;
//				}
//				if(check2(b,mid,s-1))
//				{
//					r=mid;
//				}
//				else
//				{
//					l=mid+1;
//				}
//			}
//			if(!check2(b,r,s-1))
//			{
//				cout<<b<<' ';
//				continue;
//			}
//			ll tmp=lower_bound(a+1,a+n+1,(node){0,id-t},cmp)-a;
//			tmp=max(tmp,l);
//			cout<<sum[s-1]-sum[tmp-1]+b<<' ';
//			continue;
//		}
		while(q--)
		{
			ll b,id,s,t;
			cin>>b>>id>>t;
			s=upper_bound(a+1,a+n+1,(node){0,id},cmp)-a;
			ll tmp=s-1;
			if(s>n||t<a[s].idx-id||(a[s].val>b&&a[s-1].val>b))
			{
				cout<<b<<' ';
				continue;
			}
			while(a[tmp+1].idx-id<=t)
			{
				tmp++;
				if(tmp>n)
				{
					break;
				}
				t-=a[tmp].idx-id;
				id=a[tmp].idx;
				if(a[tmp].val>b)
				{
					break;
				}
				b+=a[tmp].val;
			}
			while(a[tmp].idx-a[tmp-1].idx<=t)
			{
				tmp--;
				if(tmp<1)
				{
					break;
				}
				if(tmp>=s)
				{
					continue;
				}
				t-=a[tmp+1].idx-a[tmp].idx;
				if(a[tmp].val>b)
				{
					break;
				}
				b+=a[tmp].val;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
