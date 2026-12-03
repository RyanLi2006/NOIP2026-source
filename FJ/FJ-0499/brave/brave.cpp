#include<bits/stdc++.h>
using namespace std;
struct node
{
	int p,id,opt;
}que[1000005];
int stk[500005];
long long sum[500005],b[500005],a[500005],x[500005],y[500005],r[500005];
bool cmp(node t1,node t2)
{
	return t1.p<t2.p;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	int c,T,n,q,top,l,r1,mid,now,tmp,pos,pos1,cnt;
	bool f;
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		cnt=q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
			que[i]={x[i],i,0};
		}
		for(int i=1;i<=q;i++)
		{
			cin>>b[i]>>y[i]>>r[i];
			que[n+i]={y[i],i,1};
		}
		if(c>=15 and c<=17)
		{
			
			x[n+1]=1e10;
			x[0]=2e9;
			sort(que+1,que+1+n+q,cmp);
			top=0;
			now=n+1;
			for(int i=n+q;i>=1;i--)
			{
				if(que[i].opt)
				{
					l=0;
					r1=top;
					while(l<r1)
					{
						mid=l+r1+1>>1;
						if(a[stk[mid]]<=b[que[i].id]+sum[stk[mid]-1]-sum[now-1])
						{
							r1=mid-1;
						}
						else
						{
							l=mid;
						}
					}
					tmp=min(que[i].p+r[que[i].id],x[stk[l]]);
					pos=lower_bound(x+1,x+2+n,min(que[i].p+r[que[i].id]+1,x[stk[l]]))-x-1;
					pos1=upper_bound(x+1,x+2+n,que[i].p)-x-1;
					b[que[i].id]+=sum[pos]-sum[pos1];
				}
				else
				{
					if(top and a[stk[top]]-sum[stk[top]-1]<a[que[i].id]-sum[que[i].id-1])
					{
						top--;
					}
					stk[++top]=que[i].id;
					now=que[i].id;
				}
			}
			for(int i=1;i<=q;i++)
			{
				cout<<b[i]<<' ';
			}
		}
		else
		{
			for(int i=1;i<=q;i++)
			{
				pos=y[i];
				l=0;
				r1=n+1;
				for(int j=1;j<=n;j++)
				{
					if(x[j]<y[i])
					{
						l=max(l,j);
					}
					else
					{
						r1=min(r1,j);
					}
				}
				while(true)
				{
					f=0;
					while(r1<=n)
					{
						if(a[r1]<=b[i] and r[i]>=x[r1]-pos)
						{
							r[i]-=x[r1]-pos;
							pos=x[r1];
							b[i]+=a[r1];
							r1++;
							f=1;
						}
						else
						{
							r[i]-=x[r1]-pos;
							pos=x[r1];
							break;
						}
					}
					if(r[i]<0 or r1>n)
					{
						break;
					} 
					while(l)
					{
						if(a[l]<=b[i] and r[i]>=pos-x[l])
						{
							r[i]-=pos-x[l];
							pos=x[l];
							b[i]+=a[l];
							l--;
							f=1;
						}
						else
						{
							r[i]-=pos-x[l];
							pos=x[l];
							break;
						}
					}
					if(r[i]<0 or l<=0 or !f)
					{
						break;
					}
				}
				cout<<b[i]<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}
