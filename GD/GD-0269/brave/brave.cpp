#include<cstdio>
#include<queue>
using namespace std;
const int N=500005;
int c,t,n,q,a[N],x[N],cnt;
long long ans[N],qza[N],mx;
struct ss
{
	long long r,b;int y,id,opl,opr;
	bool operator <(const ss &t)
	const{return y>t.y;}
	bool operator >(const ss &t)
	const{return y<t.y;}
}sr;
priority_queue<ss>rig;
priority_queue<ss,vector<ss>,greater<ss>>lef;
long long erfen(long long wh)
{
	if(wh>=x[n]) return qza[n];
	int l=1,r=n,rt=0;while(l<=r)
	{
		int mid=(l+r)/2;
		if(x[mid]<=wh) rt=mid,l=mid+1;else r=mid-1;
	}return qza[rt];
}
int main()
{
	freopen("brave.out","w",stdout);
	freopen("brave.in","r",stdin);
	sr.opl=-1;scanf("%d%d",&c,&t);
	/*if(c>=15&&c<=17)
	{
		while(t--)
		{
			scanf("%d%d",&n,&q);
			for(int i=1;i<=n;i++) scanf("%d",&a[i]);
			for(int i=1;i<=n;i++) scanf("%d",&x[i]);
			for(int i=1;i<=q;i++)
			{
				scanf("%lld%d%lld",&sr.b,&sr.y,&sr.r),sr.id=i;
				if(sr.y+sr.r<a[1]) continue;
				sr.r-=a[1]-sr.y,sr.y=a[1];
				rig.push(sr);
			}
			for(int i=1;i<=n;i++)
			
		}
	}
	else */while(t--)
	{
		cnt=mx=0;scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]),
		qza[i]=qza[i-1]+a[i],mx=mx>a[i]?mx:a[i];
		for(int i=1;i<=n;i++) scanf("%d",&x[i]);
		for(int i=1;i<=q;i++)
		{
			scanf("%lld%d%lld",&sr.b,&sr.y,&sr.r),sr.id=i;
			if(mx<=sr.b) ans[i]=erfen(sr.y+sr.r)-erfen(sr.y)+sr.b,cnt++;
			else rig.push(sr);
		}
		int dq=1;while(cnt<q)
		{
			if(dq)
			{
				for(int i=1;i<=n&&(!rig.empty());i++)
				{
					ss tt=rig.top();while(tt.y<x[i])
					{
						long long dis=x[i]-tt.y;rig.pop();
						if(dis>tt.r){ans[tt.id]=tt.b,cnt++;
						if(rig.empty()) tt.y=1e9+5;
						else tt=rig.top();continue;}
						tt.r-=dis,tt.y=x[i];
						if(tt.b>=a[i]&&(tt.opr==-1||tt.opr<=i))
						{
							tt.b+=a[i],tt.opr=i+1;
							if(mx<=tt.b)
							{
								ans[tt.id]=erfen(tt.y+tt.r)
								-erfen(tt.y)+tt.b,cnt++;
								if(rig.empty()) tt.y=1e9+5;
								else tt=rig.top();continue;
							}
							if(tt.opl==-1) tt.opl=i-1;
							if(tt.r==0){ans[tt.id]=tt.b,
							cnt++;if(rig.empty()) tt.y=1e9+5;
							else tt=rig.top();continue;}rig.push(tt);
						}
						else if(tt.opr>i) rig.push(tt);
						else
						{
							if(tt.r==0||tt.b<a[tt.opl])
							{ans[tt.id]=tt.b,cnt++;
							if(rig.empty()) tt.y=1e9+5;
							else tt=rig.top();continue;}
							tt.opr=i;lef.push(tt);
						}if(rig.empty()) tt.y=1e9+5;
						else tt=rig.top();
					}
				}
				while(!rig.empty())
				{
					ss tt=rig.top();rig.pop();
					ans[tt.id]=tt.b,cnt++;
				}
			}
			else
			{
				for(int i=n;i>=1&&(!lef.empty());i--)
				{
					ss tt=lef.top();while(tt.y>x[i])
					{
						long long dis=tt.y-x[i];lef.pop();
						if(dis>tt.r){ans[tt.id]=tt.b,cnt++;
						if(lef.empty()) tt.y=-1e9-5;
						else tt=lef.top();continue;}
						tt.r-=dis,tt.y=x[i];
						if(tt.b>=a[i]&&(tt.opl==-1||tt.opl>=i))
						{
							tt.b+=a[i];tt.opl=i-1;
							if(mx<=tt.b)
							{
								ans[tt.id]=erfen(tt.y-1)
								-erfen(tt.y-tt.r-1)+tt.b,cnt++;
								if(lef.empty()) tt.y=-1e9-5;
								else tt=lef.top();continue;
							}
							if(tt.r==0){ans[tt.id]=tt.b,
							cnt++;if(lef.empty()) tt.y=-1e9-5;
							else tt=lef.top();continue;}lef.push(tt);
						}
						else if(tt.opl!=-1&&tt.opl<i) lef.push(tt);
						else
						{
							if(tt.r==0||tt.b<a[tt.opr])
							{ans[tt.id]=tt.b,cnt++;
							if(lef.empty()) tt.y=-1e9-5;
							else tt=lef.top();continue;}
							tt.opl=i,rig.push(tt);
						}if(lef.empty()) tt.y=-1e9-5;
						else tt=lef.top();
					}
				}
				while(!lef.empty())
				{
					ss tt=lef.top();lef.pop();
					ans[tt.id]=tt.b,cnt++;
				}
			}dq^=1;
		}
		for(int i=1;i<=q;i++) printf("%lld ",ans[i]);printf("\n");
	}
}
//Microsoft Windows [版本 10.0.19045.6466]
//(c) Microsoft Corporation。保留所有权利。
//
//C:\Users\Administrator>D:
//
//D:\>cd D:/GD-0269/BRAVE
//
//D:\GD-0269\brave>fc brave2.out brave2.ans /w
