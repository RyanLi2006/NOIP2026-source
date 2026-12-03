#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	int n,q;
	int b,y,t;
	while(T--)
	{
		cin>>n>>q;
		int at[n]={0};
		int wz[n]={0};
		for(int i=1;i<=n;i++)
		{
			cin>>at[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>wz[i];
		}
		while(q--)
		{
			cin>>b>>y>>t;
			int l=-1,r=-1;
			for(int i=1;i<=n;i++)
			{
				if(y<wz[i])
				{
					r=i;
					l=i-1;
					break;
				}
			}
//			if(l==-1)
//			{
//				l==0;
//			}
			if(r==-1)
			{
				cout<<b<<' ';
				continue;
			}
//			cout<<l<<' '<<r<<endl;
//			cout<<wz[l]<<' '<<wz[r]<<endl;
			t-=(wz[r]-y);
//			cout<<t<<endl;
//			cout<<((1)?12:23);
			int fx=1;
			while(t>=0)
			{
//				cout<<"t:"<<t<<endl;
				if(at[((fx)?r:l)]<=b)//打过了 
				{
//					cout<<'d'<<endl;
//					cout<<"b1:"<<b;
					b+=at[((fx)?r:l)];
//					cout<<" b:"<<b<<" at:"<<at[((fx)?r:l)]<<" r/l:"<<((fx)?r:l)<<" fx:"<<fx<<endl;
//					cout<<"at:"<<at[((fx)?r:l)]<<' '<<l<<' '<<r<<' '<<((fx)?r:l)<<'\n';
					if(fx==1)
					{
						r++;
						if(r>n)
						{
//							cout<<b<<' '<<123;
							break;
						}
					}
					else
					{
						l--;
						if(l<=0)
						{
//							cout<<b<<' '<<234;
							break;
						}
					}
					
					if(fx==1)
					{
						t-=(wz[r]-wz[r-1]);
					}
					else
					{
						t-=wz[l+1]-wz[l];
					}
				}
				else
				{
					if((at[l]>b)&&(at[r]>b))
					{
//						cout<<b<<' '<<3;
						break;
					}
					t-=wz[r]-wz[l];//左右都一样 
					
					fx^=1;
//					if(fx==1)
//					{
//						fx==0;
//					}
//					else
//					{
//						fx==1;
//					}

				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
