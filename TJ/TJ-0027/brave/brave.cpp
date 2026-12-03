#include <iostream>
#define endl '\n'
using namespace std;
bool f1,f2;
long long c,t,n,q,atk,now,tim,f;
long long a[600050];
long long b[600050];
long long d[600050];
long long e[600050];
bool vis[600050];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(long long i = 1;i <= n;i++)
			cin>>a[i]; 
		for(long long i = 1;i <= n;i++)
			cin>>b[i]; 
		if(c == 1||c == 2||c == 4||c == 5||c == 6)
		{
			while(q--)
			{
				cin>>atk>>now>>tim;
				f = 1;
				f1 = f2 = false;
				for(long long i = 1;i <= n;i++)
					vis[i] = false;
				while(true)
				{
					if(f == 1)
					{
						f1 = true;
						for(long long i = 1;i <= n;i++)
						{
							if(b[i] > now&&!vis[i])
							{
								f1 = false;
								tim-=b[i]-now;
								if(tim < 0)
								{
									cout<<atk<<" ";
									goto out;
								}
								now = b[i];
								if(atk < a[i])
								{
									if(f2)
									{
										cout<<atk<<" ";
										goto out;
									}
									f2 = true;
									f = -f;
								}
								else
								{
									atk+=a[i];
									vis[i] = true;
									f2 = false;
								}
								break;
							}
						}
					}
					else
					{
						f1 = true;
						for(long long i = n;i >= 1;i--)
						{
							if(b[i] < now&&!vis[i])
							{
								f1 = false;
								tim-=now-b[i];
								if(tim < 0)
								{
									cout<<atk<<" ";
									goto out;
								}
								now = b[i];
								if(atk < a[i])
								{
									if(f2)
									{
										cout<<atk<<" ";
										goto out;
									}
									f2 = true;
									f = -f;
								}
								else
								{
									atk+=a[i];
									f2 = false;
									vis[i] = true;
								}
								break;
							}
						}
					}
					if(f1)
					{
						cout<<atk<<" ";
						goto out;
					}
				}
				out:;
			}
		}
		else if(c >= 15&&c <= 17)
		{
			for(long i = 1;i <= n;i++)
				e[i] = e[i-1]+a[i];
			for(long i = 1;i <= n;i++)
				d[i] = d[i-1]+a[i];
			for(long i = n;i >= 1;i--)
				d[i] = a[i]-d[i-1];
			for(long i = 1;i <= n;i++)
				d[i] = max(d[i],d[i-1]);
			while(q--)
			{
				cin>>atk>>now>>tim;
				long long l,r,nowans;
				l = 0;
				r = n;
				nowans = 0;
				while(l <= r)
				{
					long long mid = ((r-l)>>1)+l;
					if((b[mid]-now <= tim&&d[mid] <= atk)||mid == 0)
					{
						nowans = max(nowans,mid);
						l = mid+1;
					}
					else
						r = mid-1;
				}
				cout<<e[nowans]+atk<<" ";
			}
		}
		else
		{
			while(q--)
			{
				cin>>atk>>now>>tim;
				long long l = n;
				long long r = n+1;
				for(long long i = 1;i <= n;i++)
				{
					if(b[i] > now)
					{
						l = i-1;
						r = i;
						break;
					}
				}
				f = 1;
				f2 = false;
				while(true)
				{
					if(f == 1)
					{
						if(r > n)
						{
							cout<<atk<<" ";
							goto out1;
						}
						if(b[r]-now > tim)
						{
							cout<<atk<<" ";
							goto out1;
						}
						tim-=b[r]-now;
						if(a[r] <= atk)
						{
							atk+=a[r];
							r++;
							f2 = false;
						}
						else
						{
							f = -f;
									if(f2)
									{
										cout<<atk<<" ";
										goto out1;
									}
							f2 = true;
						}
						now = b[r];
					}
					else
					{
						if(l < 1)
						{
							cout<<atk<<" ";
							goto out1;
						}
						if(now-b[l] > tim)
						{
							cout<<atk<<" ";
							goto out1;
						}
						tim-=now-b[l];
						if(a[l] <= atk)
						{
							atk+=a[l];
							l--;
							f2 = false;
						}
						else
						{
							f = -f;
									if(f2)
									{
										cout<<atk<<" ";
										goto out1;
									}
							f2 = true;
						}
						now = b[l];
					}
				}
				out1:;
			}
		}
		cout<<endl;
	}
	return 0;
} 
//long long long long
