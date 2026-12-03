#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, n, q;
int a[500005], pos[500005], tag[500005], dis[500005], sum[500005];
int lpos, rpos, pre;
struct query{
	int x, y, z;
}b[500005];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{	bool flag = true, flag2 = true;
		scanf("%lld%lld",&n,&q);
		for(int i = 1; i <= n; i++) {
			scanf("%lld",&a[i]);
			if(a[i] > 30)
				flag2 = false;
		}
		for(int i = 1; i <= n; i++) scanf("%lld",&pos[i]);
		for(int i = 1; i <= q; i++)
		{
			scanf("%lld%lld%lld",&b[i].x,&b[i].y,&b[i].z);
			if(b[i].y > pos[1]) flag = false;
		}
		if(flag)
		{
			sum[0] = tag[0] = dis[0] = 0;
			for(int i = 1; i <= n; i++)
			{
				tag[i] = max(0ll,a[i]-sum[i-1]);
				if(tag[i] < tag[i-1]) tag[i] = tag[i-1];
				sum[i]=sum[i-1]+a[i];
				if(i == 1) dis[1] = 0;
				else dis[i] = dis[i-1] + pos[i] - pos[i-1];
			//	cout << i << " " << dis[i] << "\n";
			}
			for(int i = 1; i <= q; i++)
			{
				int pos1 = upper_bound(tag+1,tag+1+n,b[i].x) - tag - 1;
				b[i].z -= (pos[1] - b[i].y);
				int pos2 = upper_bound(dis+1,dis+1+n,b[i].z) - dis - 1;
				printf("%lld ",sum[min(pos1,pos2)] + b[i].x);
			}
			printf("\n");
			continue;
		}
		if(flag2)
		{
			sum[0] = dis[0] = 0;
			for(int i = 1; i <= n; i++)
			{
				if(i == 1) dis[1] = 0;
				else dis[i] = dis[i-1] + (pos[i] - pos[i-1]);
				sum[i] = sum[i-1] + a[i];
			}
			for(int i = 1; i <= q; i++)
			{
				int op = 1;
				 pre = b[i].y;
				if(b[i].y > pos[n])
				{
					printf("%lld ",b[i].x);
					continue;
				}
				rpos = lower_bound(pos+1,pos+1+n,b[i].y) - pos;
				lpos = rpos - 1;
			//	cout << lpos << " " << rpos << "\n";
				for(int j = 1; j <= 60; j++)
				{
					//cout << j << " " << b[i].z << "\n";
					if(op)
					{
						if(b[i].z < pos[rpos] - pre)
						{
							b[i].z = 0;
							break;
						}
						if(b[i].x >= a[rpos])
						{
							b[i].x += a[rpos];
							b[i].z -= (pos[rpos] - pre);
							pre= pos[rpos];
							rpos++;
							if(rpos == n+1)
							{
								b[i].z = 0;
								break;
							}
						}else{
							op ^= 1;
							b[i].z -= (pos[rpos] - pre);
							pre = pos[rpos];
						}
					}else{
						//cout <<i<<" "<< b[i].z <<lpos<<" "<<pre<< "here\n";
						if(b[i].z < pre - pos[lpos])
						{
							b[i].z = 0;
							break;
						}
						if(b[i].x >= a[lpos])
						{
							b[i].x += a[lpos];
							b[i].z -= (pre - pos[lpos]);
							pre = pos[lpos];
							lpos--;
							if(lpos == 0)
							{
								b[i].z = 0;
								break;
							}
						}else{
							op ^= 1;
							b[i].z -= (pre - pos[lpos]);
							pre = pos[lpos];
						}
					}
					if(b[i].x < a[lpos] && b[i].x < a[rpos])
					{
						b[i].z = 0;
					}
				}
				
				if(b[i].z)
				{
					if(op)
					{
						int posed = upper_bound(dis+1,dis+1+n,dis[rpos-1]+b[i].z) - dis - 1;
						b[i].x += (sum[posed] - sum[rpos-1]);
					}else{
						int posed = lower_bound(dis+1,dis+1+n,dis[lpos+1]-b[i].z) - dis;
						b[i].x += (sum[lpos] - sum[posed-1]);
					}
				}
				printf("%lld ",b[i].x);
			}
			printf("\n");
			continue;
		}
		sum[0] = dis[0] = 0;
		for(int i = 1; i <= n; i++)
		{
			tag[i] = max(0ll,a[i]-sum[i-1]);
			if(tag[i] < tag[i-1]) tag[i] = tag[i-1];
			if(i == 1) dis[1] = 0;
			else dis[i] = dis[i-1] + (pos[i] - pos[i-1]);
			sum[i] = sum[i-1] + a[i];
		}
		for(int i = 1; i <= q; i++)
		{
			int op = 1;
			pre = b[i].y;
			if(b[i].y > pos[n])
			{
				printf("%lld ",b[i].x);
				continue;
			}
			rpos = lower_bound(pos+1,pos+1+n,b[i].y) - pos;
			lpos = rpos - 1;
			while(b[i].z > 0)
			{
					if(op)
					{
						if(b[i].z < pos[rpos] - pre)
						{
							b[i].z = 0;
							break;
						}
						if(b[i].x >= a[rpos])
						{
							b[i].x += a[rpos];
							b[i].z -= (pos[rpos] - pre);
							pre = pos[rpos];
							rpos++;
							if(rpos >= n+1)
							{
								b[i].z = 0;
								break;
							}
						}else{
							op ^= 1;
							b[i].z -= (pos[rpos] - pre);
							pre = pos[rpos];
						}
					}else{
						//cout <<i<<" "<< b[i].z <<lpos<<" "<<pre<< "here\n";
						if(b[i].z < pre - pos[lpos])
						{
							b[i].z = 0;
							break;
						}
						if(b[i].x >= a[lpos])
						{
							b[i].x += a[lpos];
							b[i].z -= (pre - pos[lpos]);
							pre = pos[lpos];
							lpos--;
							if(lpos <= 0)
							{
								b[i].z = 0;
								break;
							}
						}else{
							op ^= 1;
							b[i].z -= (pre - pos[lpos]);
							pre = pos[lpos];
						}
					}
					if(b[i].x < a[lpos] && b[i].x < a[rpos])
					{
						b[i].z = 0;
					}
			}
			printf("%lld ",b[i].x);
		}
	}
 } 
