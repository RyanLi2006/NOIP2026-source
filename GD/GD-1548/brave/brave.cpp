#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	if(c==15||c==16||c==17)
	{
		while(T--)
		{
			int n,q;
			cin>>n>>q;
			vector<int> a(n+5),x(n+5),s(n+5),p(n+5);
			for(int i=1;i<=n;++i) cin>>a[i];
			for(int i=1;i<=n;++i)
			{
				s[i]=s[i-1]+a[i];
				p[i]=max(p[i-1],a[i]-s[i-1]);
			}
			for(int i=1;i<=n;++i) cin>>x[i];
			while(q--)
			{
				int b,y,r;
				cin>>b>>y>>r;
				int k=upper_bound(x.begin()+1,x.begin()+n+1,y+r)-x.begin()-1;
				int kk=upper_bound(p.begin()+1,p.begin()+n+1,b)-p.begin()-1;
				cout<<b+s[min(k,kk)]<<' ';
//				cout<<b+s[kk]<<' ';
			}
			cout<<'\n';
		}
		return 0;
	}
	if(c==10||c==11||c==12)
	{
		while(T--)
		{
			int n,q;
			cin>>n>>q;
			vector<int> a(n+5),x(n+5),a_(n+5),s(n+5,0);
			for(int i=1;i<=n;++i) cin>>a[i];
			for(int i=1;i<=n;++i) s[i]=s[i-1]+a[i];
			for(int i=1;i<=n;++i) cin>>x[i];
			a_=a;
			while(q--)
			{
				a=a_;
				int b,y,r;
				cin>>b>>y>>r;
				if(y>x[n])
				{
					cout<<b<<' ';
					continue;
				}
				int k=upper_bound(x.begin()+1,x.begin()+n+1,y)-x.begin();
				bool p=1;	//方向
				int st=k-1;
				while(r>=0)
				{
					if((p==0&&y<x[1])||(p==1&&y>x[n])) break;
					if(k<=0) break;
					if(k>n) break;
					if(b<a[st]&&b<a[k]) break;
					if(b>30)
					{
						if(p==1)
						{
							int kk=upper_bound(x.begin()+1,x.begin()+n+1,y+r)-x.begin()-1;
							b=b+s[kk]-s[k-1];
						}
						else
						{
							int kk=lower_bound(x.begin()+1,x.begin()+n+1,y-r)-x.begin();
							b=b+s[k]-s[kk-1];
						}
						break;
					}
//					cerr<<k<<'\n';
					if(p==1)
					{
						int t=x[k]-y;
						if(r>=t)
						{
							r-=t;
							y=x[k];
							if(b>=a[k])
							{
								b+=a[k];
								a[k]=0;
								k++;
							}
							else
							{
								p=0;
								t=y-x[st];
//								if(t<0) cout<<"er";
								if(r>=t)
								{
									r-=t;
									y=x[st];
									swap(st,k);
//									k--;
								}
								else break;
							}
						}
						else break;
					}
					else
					{
						int t=y-x[k];
						if(r>=t)
						{
							r-=t;
							y=x[k];
							if(b>=a[k])
							{
								b+=a[k];
								a[k]=0;
								k--;
							}
							else
							{
								p=1;
								t=x[st]-y;
//								if(t<0) cout<<"er";
								if(r>=t)
								{
									r-=t;
									y=x[st];
									swap(st,k);
//									k++;
								}
								else break;
							}
						}
						else break;
					}
				}
				cout<<b<<' ';
			}
			cout<<'\n';
		}
//		cerr<<clock();
		return 0;
	}
	while(T--)
		{
			int n,q;
			cin>>n>>q;
			vector<int> a(n+5),x(n+5),a_(n+5);
			for(int i=1;i<=n;++i) cin>>a[i];
			for(int i=1;i<=n;++i) cin>>x[i];
			a_=a;
			while(q--)
			{
				a=a_;
				int b,y,r;
				cin>>b>>y>>r;
				if(y>x[n])
				{
					cout<<b<<' ';
					continue;
				}
				int k=upper_bound(x.begin()+1,x.begin()+n+1,y)-x.begin();
				bool p=1;	//方向
				int st=k-1;
				while(r>=0)
				{
					if((p==0&&y<x[1])||(p==1&&y>x[n])) break;
					if(k<=0) break;
					if(k>n) break;
					if(b<a[st]&&b<a[k]) break;
//					cerr<<k<<'\n';
					if(p==1)
					{
						int t=x[k]-y;
						if(r>=t)
						{
							r-=t;
							y=x[k];
							if(b>=a[k])
							{
								b+=a[k];
								a[k]=0;
								k++;
							}
							else
							{
								p=0;
								t=y-x[st];
//								if(t<0) cout<<"er";
								if(r>=t)
								{
									r-=t;
									y=x[st];
									swap(st,k);
//									k--;
								}
								else break;
							}
						}
						else break;
					}
					else
					{
						int t=y-x[k];
						if(r>=t)
						{
							r-=t;
							y=x[k];
							if(b>=a[k])
							{
								b+=a[k];
								a[k]=0;
								k--;
							}
							else
							{
								p=1;
								t=x[st]-y;
//								if(t<0) cout<<"er";
								if(r>=t)
								{
									r-=t;
									y=x[st];
									swap(st,k);
//									k++;
								}
								else break;
							}
						}
						else break;
					}
				}
				cout<<b<<' ';
			}
			cout<<'\n';
		}
//		cerr<<clock();
		return 0;
}
