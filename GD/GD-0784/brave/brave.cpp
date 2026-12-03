#include<bits/stdc++.h>
#define ll long long
const int N=5e5+5;
using namespace std;
int a[N],x[N];
bool lx[N];
int y;
ll r,b;
int n,q;
int find(int w)
{
	return lower_bound(x+1,x+1+n,w)-x;
	
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];//魔物的攻击力
		for(int i=1;i<=n;i++)
			cin>>x[i];//魔物的坐标
			
//		q=1;//-----------------------------------	
		
		for(int i=1;i<=q;i++)
		{
			memset(lx,-1,sizeof lx);
			cin>>b>>y>>r;//攻击力,坐标，挑战的时长
			if(y>x[n])
			{
				cout<<b<<' ';
				continue;
			}
			int opt=1;//方向 
			int back1=0,back2=0;
			bool b1=0,b2=0;
			int now=find(y),next=now;
			r-=(x[now]-y);
			while(1)
			{
				if(r<0)break;
				if(b>=a[now])
				{
					b+=a[now];
					lx[now]=0;//通过 
					if(back1==now)
					{
						back1=back2;
						b2=0;
					}
				}
				else
				{
					opt=-opt;
					if(b1==0)
					{
						back1=now;
						b1=1;
					}
					else if(b1==1&&b2==0)
					{
						back2=now;
						b2=1;
					}
					else
					{
						break;
					}
				}
				if(opt==1)
				{
					next++;
					while(lx[next]==0 && next<=n)
					{
						next++;
					}
					if(next>n)
					{
						break;
					}
					r-=(x[next]-x[now]);
					if(r<0)break;
					now=next;
				}
				else
				{
					next--;
					while(lx[next]==0 && next>=1)
					{
						next--;
					}
					if(next<1)
					{
						break;
					}
					r-=(x[now]-x[next]);
					if(r<0)break;
					now=next;
				}
				
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
}
