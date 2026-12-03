#include<bits/stdc++.h>
using namespace std;
long long c,T,n,q,a[500100],x[500100],lft[500100],psum[500100],mx;//left right

int pre_find(int y)
{
	int l = 1 , r = n , mid;
	while(l<r)
	{
		mid = (l+r)>>1;
		if(x[mid] >= y)
			r = mid;
		else
			l = mid+1;
	}
	return l;
}

int find(int b)
{
	int l = 0 , r = n , mid;
	while(l<r)
	{
		mid = (l+r+1)>>1;
		if(b >= lft[mid])
			l = mid;
		else
			r = mid-1;
	}
	return l;
}

int main()
{
	ios::sync_with_stdio(false);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>T;
	
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		
		long long s = 0;
		mx = 0 , lft[0] = 0 , psum[0] = 0;
		
		for(int i=1;i<=n;i++)
		{
			psum[i] = psum[i-1] + a[i];
			if(s>=a[i])
				lft[i] = lft[i-1];
			else
			{
				lft[i] = lft[i-1] + a[i] - s;
				s += lft[i] - lft[i-1];
			}
			s += a[i];
			
			mx = max(mx,a[i]);
		}
		
		long long b,y,r,xlft,xrt,fx=1;
		while(q--)
		{
			cin>>b>>y>>r;
			
			if(y>x[n])
			{
				if(q != 0)
					cout<<b<<" ";
				else
					cout<<b<<"\n";
				continue;
			}
			if(y<x[1])
			{
				int t = n;
				if(y+r < x[n])
				{
					t = pre_find(y+r);
					if(x[t] != y+r)
						t--;
				}
				t = min(t,find(b));
				b += psum[t]; 
				
				if(q != 0)
					cout<<b<<" ";
				else
					cout<<b<<"\n";
				continue;
			}
			xrt = pre_find(y);
			xlft = xrt-1;
			fx = 1;
			
			while(1)
			{
				if(b >= mx)
				{
					if(fx == 1)
					{
						if(y+r > x[n])
						{
							b += psum[n] - psum[xrt-1];
							break;
						}
						
						if(y+r < x[xrt])
							break;
							
						int xt = y+r , t = pre_find(xt);
						if(x[t] == xt)
							b += psum[t] - psum[xrt-1];
						else
							b += psum[t-1] - psum[xrt-1];
						break;
					}
					else
					{
						if(y-r < x[1])
						{
							b += psum[xlft] - psum[0];
							break;
						}
						
						if(y-r > x[xlft])
							break;
							
						int xt = y-r , t = pre_find(xt);
						b += psum[xlft] - psum[t-1];
						break;
					}
				}
				if(fx == 1)
				{
					if(r - (x[xrt] - y) >= 0)
					{
						r -= x[xrt] - y;
						y = x[xrt];
						if(b >= a[xrt])
						{
							b += a[xrt];
							xrt++;
							if(xrt == 0)
								break;
						}
						else
						{
							fx = -1;
							if(xlft == 0)
								break;
						}
								
					}
					else break;
					if(xrt == n+1)
						break;
				}
				else
				{
					if(r - (y - x[xlft]) >= 0)
					{
						r -= y - x[xlft];
						y = x[xlft];
						if(b >= a[xlft])
						{
							b += a[xlft];
							xlft--; 
							if(xlft == 0)
								break;
						}
						else
						{
							fx = 1;
							if(xrt == 0)
								break;
						}
					}
					else
						break;
				}
				
				if(b < a[xlft] && b < a[xrt])
					break;
				if(r <= 0)
					break;
			}
			if(q != 0)
				cout<<b<<" ";
			else
				cout<<b<<"\n";
		}
	}
	return 0;
} 
