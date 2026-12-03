#include<bits/stdc++.h>
#define int long long
using namespace std;
long long c,t,n,q,b,y,pi,r,li,ri;
struct st
{
	int pos;
	int dam;
};
int dam[500003],pos[500003];
void f(int posi,bool di)
{
//	cout<<li<<" "<<ri<<" "<<posi<<" "<<r<<" "<<b<<" "<<di<<"\n";
	if(di)
	{
			for(int i=posi;i<=n-1;i++)
			{
				if(r>=pos[i+1]-pos[i])
				{
					r-=(pos[i+1]-pos[i]);
					if(b>=dam[i+1])
					{
						b+=dam[i+1];
						ri++;
					}
					else
					{
						if(li==1)
							return ;
						if(r>=pos[i+1]-pos[li])
						{
							if(dam[li-1]<=b)
							{
								r-=(pos[i+1]-pos[li]);
								f(li,!di);
							}
							else
							{
								return ;
							}
						}
						else
						{
							return ;
						}
					}
				}
				else
				return ;
			}
			return ;
		}
	else
	{
	
			for(int i=posi;i>=2;i--)
			{
			//	cout<<b<<"\n";
				if(r>=pos[i]-pos[i-1])
				{
					r-=(pos[i]-pos[i-1]);
					if(b>=dam[i-1])
					{
						b+=dam[i-1];
						li--;
					}
					else
					{
						if(ri==n)
							return ;
						if(r>=pos[ri]-pos[i-1])
						{
							if(dam[ri+1]<=b)
							{
								r-=(pos[ri]-pos[i-1]);
								f(ri,!di);
							}
							else
								return ;
						}
						else
						{
						
							return ;
						}
					}
				}
				else
				{
			
				return ;
				}
			}
			return ;
		}
	
	return ;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
	//	memset(pos,0,sizeof pos);
	//	memset(dam,0,sizeof dam);
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>dam[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>pos[i];
		}
		while(q--)
		{
			li=ri=0;
			cin>>b>>y>>r;
			pi=lower_bound(pos+1,pos+1+n,y)-pos-1;
			if(y>=pos[n])
			{
	//			cout<<1;
				cout<<b<<" ";
				continue;
			}
	//	cout<<pi<<"\n";
			li=pi;
			ri=pi+1;
			if(r<pos[pi+1]-y)
			{
				//cout<<2;
				cout<<b<<" ";
				continue;
			}	
			r-=(pos[pi+1]-y);
			if(dam[pi+1]<=b)
			{
				b+=dam[pi+1];
				li=pi+1;
				f(ri,1);
				cout<<b<<" ";	
			}
			else
			{	
				if(r<pos[pi+1]-pos[pi])
				{
			//		cout<<3;
					cout<<b<<" ";
					continue;
				}
				else
				{	
					r-=(pos[pi+1]-pos[pi]);
					if(dam[pi]<=b)
					{
				//		cout<<4;
						b+=dam[pi];
						ri=pi;f(li,0);
						cout<<b<<" ";
					}
					else
					{
				//		cout<<4;
						cout<<b<<" ";
						continue;
					}
				}
			}
//			cout<<"\n";
		}
		cout<<"\n";
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000

0 1
3 6
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2

0 1
2 6
1 30
-1 0
26 -1000000000 1000
26 -1000000000 1001
26 -1000000000 999999998
26 -1000000000 999999999
26 -1000000000 1000000000
26 -1000000000 1000000001

0 1
3 6
1 30 1
999999976 999999983 999999990
7 -1000000000 1000000000000000
8 -1000000000 1
8 -1000000000 1000
8 -1000000000 1001
8 -1000000000 1999999975
8 -1000000000 1999999976
5 6

0 1
3 6
2 2 30
999999976 999999983 999999990
4 999999977 5
4 999999977 6
4 999999977 7
4 999999977 12
4 999999977 13
4 999999977 14

0 1
6 6
7 8 28 11 7 11
502192260 502192263 502192266 502192269 502192272 502192275
14 502192262 3
14 502192262 4
14 502192262 5
14 502192262 1000000000000000
20 502192259 978907174372303
809883389 502192276 550912299552515
*/