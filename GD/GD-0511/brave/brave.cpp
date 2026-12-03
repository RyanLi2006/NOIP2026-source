#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,buf[500010],X[500010],inf=0x3f3f3f3f3f3f3f3f,tj[500010],xd[500010],xc[500010];
struct mowu
{
	int a,x,c,p;
}mw[500010],tp[500010];
struct yongzhe
{
	int b,y,r,p,id,ans,s1;
}yz[500010];
//b=attack y=pos r=time
bool cmp1(mowu a,mowu b)
{
	return a.c<b.c;
}
bool cmp2(yongzhe a,yongzhe b)
{
	return a.y<b.y;
}
bool cmp3(mowu a,mowu b)
{
	return a.x<b.x;
}
bool cmp4(yongzhe a,yongzhe b)
{
	return a.id<b.id;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0),cout.tie(0);
	int C,T;
	cin>>C>>T;
	if(C>=15&&C<=17)
	{
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>mw[i].a,buf[i]=buf[i-1]+mw[i].a,mw[i].c=mw[i].a-buf[i-1];
		for(int i=1;i<=n;i++)cin>>mw[i].x,X[i]=mw[i].x;
		sort(mw+1,mw+1+n,cmp1);
		for(int i=1;i<=n;i++)mw[i].p=i;
		for(int i=1;i<=q;i++)cin>>yz[i].b>>yz[i].y>>yz[i].r,yz[i].ans=-1,yz[i].id=i;
		sort(yz+1,yz+1+q,cmp2);
		for(int i=1;i<=q;i++)yz[i].p=1;
		tj[0]=inf;
		for(int i=1;i<=n;i++)tj[i]=mw[i].c,tp[i]=mw[i];
		sort(mw+1,mw+1+n,cmp3);
		int j=1;
		for(int i=1;i<=n+1;i++)xd[i]=xc[i]=inf; 
		for(int i=1;i<=n;i++)xd[mw[i].p]=i;
		for(int i=n;i>=1;i--)xc[i]=min(xc[i+1],xd[i]);
		for(int i=1;i<=n;i++)
		{
			while(yz[j].p==i&&j<=q)
			{
				int k=yz[j].b-buf[yz[j].p-1];
				int pj=upper_bound(tj+1,tj+1+n,k)-tj;
				int d=xc[tp[pj].p];
				if(mw[d].x<=yz[j].y+yz[j].r&&pj<=n)
				{
					yz[j].ans=buf[d-1]-buf[i-1]+yz[j].b;
//					if(yz[j].ans==941941197)cout<<pj<<" "<<d<<" "<<buf[n]-buf[i-1]+yz[j].b;
				}
				else
				{
					int pc=upper_bound(X+1,X+1+n,yz[j].y+yz[j].r)-X;
					pc--;
					yz[j].ans=buf[pc]-buf[yz[j].p-1]+yz[j].b;
				}
				j++;
			}
		}
		sort(yz+1,yz+1+q,cmp4);
		for(int i=1;i<=q;i++)
		{
			cout<<yz[i].ans<<' ';
		}
 		cout<<'\n';
	}
	}
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>mw[i].a,buf[i]=buf[i-1]+mw[i].a,mw[i].c=mw[i].a-buf[i-1];
		for(int i=1;i<=n;i++)cin>>mw[i].x,X[i]=mw[i].x;
		for(int i=1;i<=q;i++)cin>>yz[i].b>>yz[i].y>>yz[i].r,yz[i].ans=-1,yz[i].id=i;
		for(int i=1;i<=q;i++)
		{
			int dir=1,j=upper_bound(X+1,X+1+n,yz[i].y)-X,k=j-1,lst=0;
			while(1)
			{
//				cout<<yz[i].b<<" "<<yz[i].r<<" "<<yz[i].y<<" "<<dir<<endl;
				if(j>n||k<0)break;
				if(dir==1)
				{
					if(mw[j].x-yz[i].y>yz[i].r)break;
					else if(yz[i].b>=mw[j].a)
					{
						yz[i].b+=mw[j].a;
						yz[i].r-=mw[j].x-yz[i].y,yz[i].y=mw[j].x;
						j++,lst=0;
					}
					else if(!lst)yz[i].r-=mw[j].x-yz[i].y,yz[i].y=mw[j].x,j++,dir=0,lst=1;
					else break;
				}
				else
				{
					if(yz[i].y-mw[k].x>yz[i].r)break;
					else if(yz[i].b>=mw[k].a)
					{
						yz[i].b+=mw[k].a;
						yz[i].r-=yz[i].y-mw[k].x,yz[i].y=mw[k].x;
						k--,lst=0;
					}
					else if(!lst)yz[i].r-=yz[i].y-mw[k].x,yz[i].y=mw[k].x,k--,dir=1,lst=1;
					else break;
				}
			}
			cout<<yz[i].b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
