#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5,pian=1e9;
int c,_,n,q,a,b,t,l,r;
int w[N],sum[N],x[N],start,minn[N];
bool flag;
int lmax,tot,cnt,spe[N],ip[N];
stack<int>s;
signed main()
{
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>_;
	if(c>=15&&c<=17)
	{
		while(_--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>w[i];
			sum[0]=0;
		for(int i=1;i<=n;i++)sum[i]=sum[i-1]+w[i];
		for(int i=1;i<=n;i++)cin>>x[i],x[i]+=pian;
		minn[1]=w[1];
		for(int i=2;i<=n;i++)
			minn[i]=max(minn[i-1],w[i]-sum[i-1]);
		lmax=minn[n];
		s.push(n);
		for(int i=n-1;i>=1;i--)
		{
			if(minn[i]<lmax)
			{
				lmax=minn[i];
				s.push(i);
			}
		}
			tot=0;
		while(!s.empty())
		{
			spe[++tot]=minn[s.top()];
			ip[tot]=s.top();s.pop();
		}
		while(q--)
		{
			cin>>a>>b>>t;
			start=lower_bound(x+1,x+n+1,b+pian+t)-x;
			if(start==n+1||x[start]!=b+pian+t)start--;
			cnt=lower_bound(spe+1,spe+1+tot,a)-spe;
			if(cnt==tot+1||spe[cnt]!=a)cnt--;
			start=min(start,ip[cnt]);
			cout<<sum[start]+a;
			if(q>0)cout<<" ";
		}
		cout<<'\n';
		}
	}
	else{
	while(_--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>w[i];
		for(int i=1;i<=n;i++)cin>>x[i],x[i]+=pian;
		while(q--)
		{
			cin>>a>>b>>t;
			b+=pian;
			start=lower_bound(x+1,x+n+1,b)-x;
			if(start==n+1)
			{
				cout<<a;if(q>0)cout<<" ";
				continue;
			}
			else
			{
				flag=1;l=start-1;r=start;
				while(1)
				{
					if(flag)
					{
						if(r>n)
							break;
						if(w[r]<=a)
						{
							t-=x[r]-b;
							if(t<0)break;
							a+=w[r];b=x[r];r++;
						}
						else
						{
							if(l<1||a<w[l])break;
							flag=0;t-=x[r]-b;b=x[r];
							if(t<0)break;
						}
					}
					else
					{
						if(l<1)
							break;
						if(w[l]<=a)
						{
							t-=b-x[l];
							if(t<0)break;
							a+=w[l];b=x[l];l--;
						}
						else
						{
							if(r>n||a<w[r])break;
							flag=1;t-=b-x[l];b=x[l];
							if(t<0)break;
						}
					}
				}
				cout<<a;if(q>0)cout<<" ";
			}
		}
		cout<<'\n';
	}
	}
	return 0;
}