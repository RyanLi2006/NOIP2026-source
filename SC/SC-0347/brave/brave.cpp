#include<bits/stdc++.h>
using namespace std;
int a[500010],x[500010];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int tz=1;tz<=t;tz++)
	{
		fill(a,a+500005,INT_MAX);
		fill(x,x+500005,0);
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int op=1;op<=q;op++)
		{
			int b,y,r,m=n;
			cin>>b>>y>>r;
			int yx=1;
			if(y=x[n])
			{
				cout<<b<<' ';
				continue;
			}
			while(x[yx]<y&&yx<n) yx++;
			int lf=yx-1,ri=yx;
			r-=x[yx]-y;
			int sum=0;
			while(1)
			{
				if(yx==lf)
				{
					if(b>=a[yx])
					{
						m--;
						if(m==0) break;
							sum=0;
							b+=a[yx];
							lf--;
							if(lf<=0)
							yx=lf;
							r-=x[yx+1]-x[yx];
							if(r<0) break;
						if(lf<0) break;
					}
					else
					{
						sum++;
						yx=ri;
						r-=x[ri]-x[lf];
						if(r<0) break;
					}
				}
				else
				{
					if(b>=a[yx])
					{
						m--;
						if(m==0) break;
						
							sum=0;
							b+=a[yx];
							ri++;
							if(ri>n) break;
							yx=ri;
							r-=x[yx]-x[yx-1];
							if(r<0) break;
							if(ri==n+1) break;
						
					}
					else
					{
						sum++;
						yx=lf;
						r-=x[ri]-x[lf];
						if(r<0) break;
					}
				}
				if(sum>=2) break;
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
/* bj, yj, rj，分别表示第 j 次挑战开始时勇者
的攻击力和坐标，以及该次挑战的时长。*/
