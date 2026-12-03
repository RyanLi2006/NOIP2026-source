/*
冷静冷静再冷静，对拍对拍再对拍！
*/
#include<bits/stdc++.h>
#define FastIO ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
#define int long long
#define I using
#define AK namespace
#define NOIP2026 std
I AK NOIP2026;
const int maxn=1e6+10,maxm=1e3+10,mod=1e9+7,inf=1e18;
int c,t,n,m,x,y,z,u,v,w,sum[maxn],pre[maxn];
struct node
{
	int x,y;
}arr[maxn]; 
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	FastIO;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>arr[i].x;
			pre[i]=max(pre[i-1],arr[i].x-sum[i-1]);
			sum[i]=sum[i-1]+arr[i].x;
		}
		for(int i=1;i<=n;i++)cin>>arr[i].y;
		while(m--)
		{
			cin>>x>>y>>z;
			int l=1,r=n,pos=n+1;
			while(l<=r)
			{
				int mid=(l+r)>>1;
				if(arr[mid].y>=y)pos=mid,r=mid-1;
				else l=mid+1;
			}
			if(pos==n+1)
			{
				if(!m)cout<<x;
				else cout<<x<<" ";
				continue;
			}
			if(pos==1)
			{
				l=1,r=n;
				int loc=0;
				while(l<=r)
				{
					int mid=(l+r)>>1;
					if(arr[mid].y-y<=z)loc=mid,l=mid+1;
					else r=mid-1;
				}
				if(!loc)
				{
					if(!m)cout<<x;
					else cout<<x<<" ";
					continue;
				}
				l=1,r=loc;
				int ans=0;
				while(l<=r)
				{
					int mid=(l+r)>>1;
					if(pre[mid]<=x)l=mid+1,ans=mid;
					else r=mid-1; 
				}
				if(!m)cout<<sum[ans]+x;
				else cout<<sum[ans]+x<<" ";
				continue;
			}
			l=pos-1,r=pos;
			int cur=0,qwq=1,res=y,pw=x;
			while(cur<=z)
			{
				if(arr[r].x>pw and arr[l].x>pw)break;
				if(qwq==1)
				{
					if(r>n)break;
					cur+=arr[r].y-res;
					if(cur>z)break;
					res=arr[r].y;
					if(arr[r].x<=pw)
					{
						pw+=arr[r].x;
						r++;
					}
					else qwq=0;
				}
				else
				{
					if(l<1)break;
					cur+=res-arr[l].y;
					if(cur>z)break;
					res=arr[l].y;
					if(arr[l].x<=pw)
					{
						pw+=arr[l].x;
						l--;
					}
					else qwq=1;
				}
			}
			if(!m)cout<<pw;
			else cout<<pw<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
Calm down and trust yourself, control the match in your pace.
我可以钦定这是困难题吗
11:41 100+60+0+0=160
目前不知道胜了还是败了
可能是比较简单的 DS，但是我不会 
*/

