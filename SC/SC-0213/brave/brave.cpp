#include<iostream>
#include<algorithm>
#include<cstring>
#include<queue>
#define int long long
#define endl '\n'
using namespace std;
int C,T,N,Q,A[500005],X[500005],S[500005];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		cin>>N>>Q;
		for(int i=1;i<=N;i++)
		{
			cin>>A[i];S[i]=S[i-1]+A[i];
		}
		for(int i=1;i<=N;i++)
		{
			cin>>X[i];
		}
		if(C>=15&&C<=17)
		{
			vector<int> ve;
			ve.push_back(0);
			for(int i=1;i<=N;i++)
			{
				if(A[i]>S[i-1])
				{
					ve.push_back(i);
				}
			}
			ve.push_back(N);
			while(Q--)
			{
				int b,y,t;cin>>b>>y>>t;
				int l=1,r=N,res=0,res2=0;
				while(l<=r)
				{
					int mid=(l+r)>>1;
					if(X[mid]-y>t)
					{
						r=mid-1;
					}
					else
					{
						res=mid;l=mid+1;
					}
				}
				for(int i=1;i<(int)ve.size();i++)
				{
					if(b+S[ve[i]-1]<A[ve[i]])
					{
						res2=ve[i]-1;break;
					}
					res2=ve[i];
				}
				cout<<b+S[min(res,res2)]<<" ";
			}
			cout<<endl;continue;
		}
		while(Q--)
		{
			int b,y,t;cin>>b>>y>>t;
			int l=lower_bound(X+1,X+N+1,y)-X-1,r=l+1,opt=1;
			while(true)
			{
				if(A[l]>b&&A[r]>b)
				{
					break;
				}
				if(b>=30&&C>=10&&C<=12)
				{
					if(opt)
					{
						int L=r,R=N,res=0;
						while(L<=R)
						{
							int mid=(L+R)>>1;
							if(X[mid]-y>t)
							{
								R=mid-1;
							}
							else
							{
								res=mid;L=mid+1;
							}
						}
						if(res)
						{
							b+=S[res]-S[r-1];
						}
						goto B;
					}
					else
					{
						int L=1,R=l,res=0;
						while(L<=R)
						{
							int mid=(L+R)>>1;
							if(y-X[mid]>t)
							{
								L=mid+1;
							}
							else
							{
								res=mid;R=mid-1;
							}
						}
						if(res)
						{
							b+=S[l]-S[res-1];
						}
						goto B;
					}
				}
				if(opt)
				{
					if(r>N)
					{
						break;
					}
					if(r<=N)
					{
						if(X[r]-y>t)
						{
							goto B;
						}
						t-=X[r]-y;y=X[r];
						if(b>=A[r])
						{
							b+=A[r];r++;
						}
						else
						{
							opt^=1;
						}
					}
				}
				else
				{
					if(!l)
					{
						break;
					}
					if(l)
					{
						if(y-X[l]>t)
						{
							goto B;
						}
						t-=y-X[l];y=X[l];
						if(b>=A[l])
						{
							b+=A[l];l--;
						}
						else
						{
							opt^=1;
						}
					}
				}
			}
			B:cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
/*
Name: 
Copyright: 
Author: The Pioneer,The Concluder
Date: 18/08/26 10:10
Description: 
*/
/*
//freopen("brave.in","r",stdin);
//freopen("brave.out","w",stdout);
freopen("brave1.in","r",stdin);
freopen("brave.out","r",stdin);
freopen("brave.in","w",stdin);
freopen("brave.out","r",stdout);
*/