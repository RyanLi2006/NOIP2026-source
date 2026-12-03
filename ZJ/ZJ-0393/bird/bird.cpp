#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int c,T,n,p,a[5010],f[1010][4],ans,sum,tot;
int ksm(int xx,int yy)
{
	int res=1,noww=xx;
	while(yy)
	{
		if(yy%2==1)
			res=(res*noww)%mod;;
		noww=(noww*noww)%mod;
		yy/=2;
	}
	return res;
}
signed main()
{
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;/*
	if(c==4||c==5||c==10||c==12||c==13||c==20||c==21)
	{
		while(T--)
		{
			cin>>n>>p;
			memset(f,0,sizeof(f));
			for(int i=1;i<=n;i++)
			{
				cin>>a[i];
			}
			tot=1;
			f[0][1]=1;
			f[0][2]=1;
			for(int i=1;i<=n;i++)
			{
				for(int j=1;j<=i;j++)
				{
					for(int k=j;k<=tot+j-1;k++)
					{
					//	cout<<i<<' '<<j<<' '<<k<<'\n';
						f[k][1]+=f[k-j][2];
					}
				}
				tot+=i;
				cout<<'\n';
			}
			for(int j=0;j<=tot;j++)
			{
				f[j][2]=f[j][1];
				cout<<f[j][1]<<' ';
			}
		}
		return 0;
	}*/
	while(T--)
	{
		string s;
		map<string ,int> mp;
	//	memset(f,0,sizeof(f));
		queue<string> q;
		ans=0;
		sum=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			sum+=a[i];
			s+=(char)(a[i]+'0');
		}
		q.push(s);
		mp[s]=1;
		ans+=ksm(p,sum);
		while(!q.empty())
		{
			string ss=q.front(),tt;
			tt=ss;
			q.pop();
			for(int i=1;i<=n;i++)
			{
				for(int l=i;l>=1;l--)
				{
					for(int r=i;r<=n;r++)
					{	
					//	cout<<"  "<<tt<<'\n';
						tt=ss;
						for(int k=l;k<=r;k++)
						{
							tt[k-1]=char(i+'0');
						}
						if(mp[tt]!=1)
						{
							mp[tt]=1;
							sum=0;
							for(int k=0;k<n;k++)
							{
								sum+=(int)(tt[k]-'0');
							}
							ans+=ksm(p,sum);
						//	f[sum]++;
							q.push(tt);
						}
					}             
				}
			}
		}         
		cout<<ans<<'\n';
	}
	return 0;
}