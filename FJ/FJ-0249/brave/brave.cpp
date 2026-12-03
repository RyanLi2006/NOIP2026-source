#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mk make_pair
const int N=1e5+9,INF=1e10;
int c,T,n,Q,a[N],qian[N],hou[N],x[N],b[N],y[N],have[N],minn[N],maxx[N],Time[N],time2[N],Now[N],L[N],R[N],Ans[N],flag[N],rt[N],rt2[N],tot;
struct tree
{
	int son[2],ha;
}tr[N],tr2[N];
set<int>s,s2;
struct node
{
	int zhi,id;
	bool operator<(const node a)
	{
		return zhi<a.zhi;
	}
}p1[N*40],p2[N*40];
struct node2
{
	int zhi,id,opt;
	bool operator<(const node2 a)const  
	{
		return zhi>a.zhi;
	}
};
priority_queue<node2>q;
int find(int y)
{
	int l=0,r=n,ans=0;
	while(l<=r)
	{
		int mid=(l+r)>>1;
//		cout<<mid<<"??\n";
//		if(mid==1)cout<<x[mid]<<"??\n";
		if(x[mid]<=y)ans=mid,l=mid+1;
		else r=mid-1;
	}
//	cout<<ans<<"(";
	return ans;
}
int ctime(int id,int to,int opt)
{
	if(opt==1)
	{
		int l=Now[id],r=min(to,n),ans=Now[id];
//		cout<<have[id]<<" "<<l<<' '<<r<<"??\n";
		while(l<=r)
		{
			int mid=(l+r)>>1;
			if(Time[mid]-Time[Now[id]]<=have[id])l=mid+1,ans=mid;
			else r=mid-1;
		}
		return ans;
	}
	else
	{
		int l=max(to,1ll),r=Now[id],ans=Now[id];
//		cout<<l<<' '<<r<<'\n';
		while(l<=r)
		{
			int mid=(l+r)>>1;
			if(Time[Now[id]]-Time[mid]<=have[id])r=mid-1,ans=mid;
			else l=mid+1;
		}
		return ans;
	}
}
void init()
{
	qian[0]=0;hou[n+1]=0;
	for(int i=1;i<=Q;i++)flag[i]=0;
	s.emplace();s2.emplace();
}
//void upd(int &x,int y,int l,int r,int pos)
//{
//	x=++cnt;lc=tr[y].son[0];rc=tr[y].son[1];tr[x].ha=tr[y].ha;
//	if(pos<=mid)upd(lc,tr[y].son[0],l,mid,pos);
//	else upd(rc,tr[y].son[1],mid+1,r,pos);
//	tr[x].ha=tr[lc].ha|tr[rc].ha; 
//}
//int qiu(int )
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0); 
//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>Q;
		init();
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			qian[i]=qian[i-1]+a[i];
			p1[i].zhi=a[i]-qian[i-1];
			p1[i].id=i;
		}
		x[0]=-INF;
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
			Time[i]=Time[i-1]+x[i]-x[i-1];
		}
		for(int i=n;i;i--)
		{
			hou[i]=hou[i+1]+a[i];
			p2[i].zhi=a[i]-hou[i+1];
			p2[i].id=i;
		}
		sort(p1+1,p1+1+n);
		sort(p2+1,p2+1+n); 
		rt[n+1]=1;rt2[n+1]=2;tot=2;
		for(int i=n;i;i--)s.insert(i),s2.insert(i);
//		cout<<"??\n";
		for(int i=1;i<=Q;i++)
		{
			cin>>b[i]>>y[i]>>have[i];
			int wei=find(y[i]);L[i]=wei+1;R[i]=wei;
//			cout<<wei<<'\n';
			Now[i]=wei;have[i]+=y[i]-x[wei];
//			cout<<y[i]<<' '<<x[i]<<"##\n";
			q.push(node2{b[i]-qian[wei],i,1});
		}
//		s.insert(1000000001);s2.insert(1000000001); 
		int now1=1,now2=1,ci=0;
		while(!q.empty())
		{
//			cout<<"??";
//			ci++;
//			if(ci==3)break;
			int zhi=q.top().zhi,id=q.top().id,opt=q.top().opt;q.pop();
//			cout<<b[id]<<'\n';
//			cout<<L[id]<<' '<<R[id]<<"why\n"; 
			if(opt==1)
			{
				if(Now[id]==n)
				{
					Ans[id]=b[id];goto w; 
				} 
				while(now1<=n&&p1[now1].zhi<=zhi)
				{
//					cout<<p1[now1].id<<"QQ\n"; 
					s.erase(p1[now1].id);
					now1++;
				}
//				cout<<now1<<"??\n";cout<<p1[now1].zhi<<' '<<zhi<<"??\n";
				if(now1==n+1)
				{
					int wei=n+1;
					int real=ctime(id,wei,1);
					Ans[id]=b[id];
					if(real>=R[id])
						Ans[id]+=qian[real]-qian[R[id]];
					goto w;
				}
				else
				{
					auto it=upper_bound(s.begin(),s.end(),Now[id]);
					int wei,real;
					if(it==s.end())wei=n+1;
					else wei=(*it);
					if(wei<=Now[id])wei=n+1;
					real=ctime(id,wei,1);
//					cout<<(*it)<<' ';
//					cout<<Now[id]<<' '<<real<<"##\n";
//					if(real<=R[id])flag[id]++;
//					else flag[id]=0;
//					if(flag[id]==2)
//					{
//						Ans[id]=b[id];goto w;
//					}
					if(real<wei-1)
					{
						Ans[id]=b[id];
						if(real>=R[id])
						Ans[id]+=qian[real]-qian[R[id]];
						goto w;
					}
					else
					{
//						cout<<qian[real-1]<<' '<<qian[R[id]]<<"??\n";
						if(real-1>=qian[R[id]])
						b[id]+=qian[real-1]-qian[R[id]]; 
						have[id]-=Time[real]-Time[Now[id]];R[id]=max(real-1,R[id]);Now[id]=real+1;
//						cout<<b[id]<<'\n';
						q.push(node2{b[id]-hou[L[id]],id,2}); 
					}
				}
			}
			else
			{
				if(Now[id]==1)
				{
					Ans[id]=b[id];goto w;
				}
				while(now2<=n&&p2[now2].zhi<=zhi)
				{
//					cout<<p2[now2].id<<"@\n";
					s2.erase(n-p2[now2].id+1);
					now2++;
				}
				if(now2==n+1)
				{
					int wei=1;
					int real=ctime(id,wei,2);
					Ans[id]=b[id];
					if(real<=L[id])
						Ans[id]+=hou[real]-hou[L[id]];
					goto w;
				}
				else
				{
					auto it=upper_bound(s2.begin(),s2.end(),n-Now[id]+1);
//					cout<<<<"DDD\n";
					int wei,real;
					if(it==s2.end())
					{
						wei=0;
					}
					else wei=n-(*it)+1;
//					cout<<wei<<"&&\n";
					if(wei>=Now[id])wei=0;
					real=ctime(id,wei,2);
//					cout<<real<<' '<<L[id]<<"!!\n";
//					if(L[id]<=real)flag[id]++;
//					else flag[id]=0;
//					if(flag[id]==2)
//					{
//						Ans[id]=b[id];goto w;
//					}
					if(real>wei+1)
					{
						Ans[id]=b[id];
						if(real<=L[id])
						Ans[id]+=hou[real]-hou[L[id]];
						goto w;
					}
					else
					{
//						cout<<"++\n";
//						cout<<real<<' '<<L[id]<<"$$";
						if(real+1<=L[id])
						b[id]+=hou[real+1]-hou[L[id]];
						have[id]-=Time[Now[id]]-Time[real];L[id]=min(L[id],real+1);Now[id]=real-1;
						q.push(node2{b[id]-qian[R[id]],id,1}); 
					}
				}
			}
			w:;
		}
		for(int i=1;i<=Q;i++)cout<<Ans[i]<<' ';cout<<'\n';
//		cout<<"??\n";
	}
}
//×¢Òâ±ß½ç 
