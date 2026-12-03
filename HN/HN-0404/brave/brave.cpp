#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
const int M=6e5+10;
int a[N],pre[N],ans[M],uid,T,n,m,wz[N];
struct edge{
	int b,y,tim,ne,maxn,id,now,lst,minn;
}q[M];
struct node{
	int id,w;
	bool operator < (const node & a)const{
		return w>a.w;
	}
};
priority_queue<node>pq;
bool cmp(edge s,edge t)
{
	return s.y<t.y;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>uid>>T;
	if(uid>=15&&uid<=17)
	{
		while(T--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++)
				cin>>a[i],pre[i]=pre[i-1]+a[i];
			for(int i=1;i<=n;i++)
				cin>>wz[i];
			wz[n+1]=wz[n]+1;
			for(int i=1;i<=m;i++)
			{
				cin>>q[i].b>>q[i].y>>q[i].tim;
				int l=0,r=n+1;
				while(l+1<r)
				{
					int mid=(l+r)/2;
					if(wz[mid]<=q[i].y+q[i].tim)
						l=mid;
					else
						r=mid;
				}
				q[i].ne=l;
				//cout<<q[i].y+q[i].tim<<" "<<wz[q[i].ne]<<" "<<q[i].ne<<"\n";
				q[i].id=i;q[i].now=n;q[i].maxn=n+1;
			}
			sort(q+1,q+1+m,cmp);
			int cnt=1,gen=0;
			for(int i=1;i<=n;i++)
			{
				while(cnt<=m&&q[cnt].y<=wz[i])
				{
					pq.push({cnt,q[cnt].b-gen});
					q[cnt].now=i-1;
					cnt++;
				}
				while(!pq.empty())
				{
					node hg=pq.top();
					if(hg.w+gen<a[i])
					{
						q[hg.id].maxn=i;
						pq.pop();
						continue;
					}
					break;
				}
				gen+=a[i];
			}
			while(!pq.empty())
			{
				node hg=pq.top();
				q[hg.id].maxn=n+1;
				pq.pop();
			}
			for(int i=1;i<=m;i++)
			{
				q[i].maxn=min(q[i].maxn,q[i].ne+1);
				//cout<<q[i].id<<" "<<q[i].now<<" "<<q[i].maxn-1<<" "<<q[i].ne<<"\n";
				q[i].b+=pre[q[i].maxn-1]-pre[q[i].now];
				ans[q[i].id]=q[i].b;
				q[i].tim-=(wz[q[i].maxn]-q[i].y)*2;
				int l=0,r=q[i].now+1;
				while(l+1<r)
				{
					int mid=(l+r)/2;
					if(q[i].y-wz[mid]<=q[i].tim)
						r=mid;
					else
						l=mid;
				}
				q[i].lst=r;
				q[i].minn=0;
			}
			//for(int i=1;i<=m;i++)
				//cout<<q[i].id<<" "<<q[i].b<<"\n";
			//cout<<"\n";
			cnt=m;gen=0;
			for(int i=n;i>0;i--)
			{
				while(cnt>0&&q[cnt].y>=wz[i])
				{
					pq.push({cnt,q[cnt].b-gen});
					cnt--;
				}
				while(!pq.empty())
				{
					node hg=pq.top();
					//cout<<i<<" "<<hg.id<<" "<<hg.w+gen<<"\n";
					if(hg.w+gen<a[i])
					{
						q[hg.id].minn=i;
						pq.pop();
						continue;
					}
					break;
				}
				gen+=a[i];
			}
			while(!pq.empty())
			{
				node hg=pq.top();
				q[hg.id].minn=0;
				pq.pop();
			}
			for(int i=1;i<=m;i++)
			{
				//cout<<q[i].minn<<" "<<q[i].lst<<"\n";
				q[i].minn=max(q[i].minn,q[i].lst-1);
				//cout<<q[i].id<<" "<<q[i].now<<" "<<q[i].minn<<" "<<q[i].now-1<<" "<<q[i].tim<<"\n";
				if(q[i].maxn<=n)
					ans[q[i].id]+=pre[q[i].now]-pre[q[i].minn];
			}
			for(int i=1;i<=m;i++)
				cout<<ans[i]<<" ";
			cout<<"\n";
			for(int i=1;i<=n+1;i++)
				a[i]=wz[i]=pre[i]=0;
			for(int i=1;i<=m;i++)
				q[i]={0,0,0,0,0,0,0,0,0},ans[i]=0;
		}
	}
	else
	{
		while(T--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++)
				cin>>a[i],pre[i]=pre[i-1]+a[i];
			for(int i=1;i<=n;i++)
				cin>>wz[i];
			wz[0]=wz[1];
			wz[n+1]=wz[n];
			for(int i=1;i<=m;i++)
			{
				int b,y,tim;
				cin>>b>>y>>tim;
				int l=0,r=n+1;
				while(l+1<r)
				{
					int mid=(l+r)/2;
					if(y>=wz[mid])
						l=mid;
					else
						r=mid;
				}
				int nowl=l+1,nowr=l,hg=y;
				while(tim>0)
				{
					int prel=nowl,prer=nowr;
					while(nowr+1<=n&&tim>0)
					{
						tim-=(wz[nowr+1]-hg);
						hg=wz[nowr+1];
						if(tim<0)
							break;
						if(a[nowr+1]<=b)
						{
							b+=a[nowr+1];
							nowr++;
						}
						else
							break;
					}
					if(nowr==n||tim==0)
						break;
					while(nowl-1>0&&tim>0)
					{
						tim-=(hg-wz[nowl-1]);
						hg=wz[nowl-1];
						if(tim<0)
							break;
						if(a[nowl-1]<=b)
						{
							b+=a[nowl-1];
							nowl--;
						}
						else
							break;
					}
					if(nowl==1||tim==0)
						break;
					if(nowl==prel&&nowr==prer)
						break;
				}
				cout<<b<<" ";
			}
			cout<<"\n";
			for(int i=0;i<=n+1;i++)
				wz[i]=a[i]=pre[i]=0;
		}
	}
	return 0;
}
