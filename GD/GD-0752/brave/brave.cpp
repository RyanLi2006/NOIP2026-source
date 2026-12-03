#include<bits/stdc++.h>
using namespace std;
long long C,T,n,q,a[500005],b,y,sl,x[500005],maxx,minx;
unsigned long long R;
map <long long,long long> m;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		maxx=0x7fffffff;
		maxx*=-1;
		minx=0x7fffffff;
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
			maxx=max(maxx,x[i]);
			minx=min(minx,x[i]);
			m[x[i]]=a[i];
//			cout<<x<<' '<<a[i];
		}
		while(q--)
		{
			sl=0;
			cin>>b>>y;
			cin>>R;
			if(y>maxx){
				cout<<b<<' ';
				continue;
			}
			char ss;
			int f=1,zx=0;
			long long l=y,r=y;
			unsigned long long t=1;
			while(t<=R&&sl<n&&r<=maxx&&l>=minx)
			{
			//	cin>>ss;
//				cout<<" l="<<l<<" r="<<r<<" t="<<t<<" b="<<b<<endl;
				if(zx>n)break;
//				cout<<t<<endl;
				if(f){
//					cout<<r<<' '<<m[r]<<endl;
					r++;
					if(m[r]&&b>=m[r])
					{
//						cout<<" l="<<l<<" r="<<r<<" t="<<t<<" b="<<b<<" m[r]="<<m[r]<<endl;
						b+=m[r];
						sl++;
						r++;
					}else if(b<m[r])
					{
						f=0;
						zx++;
						r--;
//						cout<<" f="<<f<<" l="<<l<<" r="<<r<<" t="<<t<<" b="<<b<<" m[r]="<<m[r]<<endl;
						if((t+r-l)<R)
						{
							t+=(r-l);
						}
						else
						{
//							cout<<"t+r-l="<<t+r-l<<"R="<<R<<endl;
//							cout<<((t+r-l)>R)<<endl; 
							break;
						}
					}else
					{
						r++;
					}
				}else
				{
					l--;
//					cout<<"?";
					if(m[l]&&b>=m[l])
					{
						b+=m[l];
						sl++;
					}else if(b<m[l])
					{
						f=1;
						zx++;
						l++;
						if(t+r-l<R)
							t+=(r-l);
						else
						{
//							cout<<b<<' ';
							break;
						}
					}
				}
				t++;
			}
//			cout<<"l="<<l<<" r="<<r<<" t="<<t<<" b="<<b<<" m[r]="<<m[r]<<endl;
			cout<<b<<' ';
		}
		cout<<endl;
		for(int i=1;i<=n;i++)
		{
			m[x[i]]=0;
//			cout<<x<<' '<<a[i];
		}
	}
	return 0;
}
