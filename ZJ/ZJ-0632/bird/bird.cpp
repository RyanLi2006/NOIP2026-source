#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int N=5e3+10;
const ll mod=1e9+7;
ll qpow(ll a,ll b)
{
	ll res=1;
	a%=mod;
	while(b)
	{
		if(b&1)
			res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int c,T,n,p;
int a[N],b[N];
vector<int>v;
vector<int>g[N];
set<vector<int> >s;
queue<vector<int> >q;
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		v.clear();
		cin>>n>>p;
		for(int i=1;i<=n;i++)
			cin>>a[i],v.push_back(a[i]);
		s.insert(v);
		v.clear();	
		if(n<=3)
		{
			if(n==1)
			{
				v.push_back(1);
				s.insert(v);
			}
			if(n==2)
			{
				v.push_back(1);
				v.push_back(a[2]);
				s.insert(v);
				v.clear();
				v.push_back(a[1]);
				v.push_back(2);
				s.insert(v);
				v.clear();
				v.push_back(1);
				v.push_back(1);
				s.insert(v);
				v.clear();
				v.push_back(1);
				v.push_back(2);
				s.insert(v);
				v.clear();
				v.push_back(2);
				v.push_back(2);
				s.insert(v);
			}
			ll res=0;	
				for(auto j:s)
				{
					ll sum=0;
					for(int k:j)
						sum+=k;
//					cout<<"\n";
//					cout<<"sum "<<sum<<"\n";
					res=(res+qpow(p,sum));
				}
				cout<<res<<"\n";
			continue;
		}
		ll res=0;
		for(int i=1;i<=n;i++)
			res=(res+i*(n-i+1))%mod;
		cout<<res+1<<"\n";
//		for(int i=1;i<=n;i++)
//		{
//			memcpy(b,a,sizeof(a));
//			for(int j=1;j<=i;j++)
//				for(int k=i;k<=n;k++)
//				{
//					for(auto st:s)
//						q.push(st);
////					cout<<1<<"\n";
//					while(!q.empty())
//					{
//						auto sk=q.front();
//						q.pop();
//						for(int l=j-1;l<k;l++)
//							sk[l]=i;
////						for(int l:sk)
////							cout<<l<<" ";
////						cout<<"\n";
//						s.insert(sk);
//					}
//				}
//		}
		
		
	}
	return 0;
}