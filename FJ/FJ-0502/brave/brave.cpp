#include<bits/stdc++.h>
using namespace std;
typedef long long ll; 
ll n,m;
struct mo{
	ll w,g;
	bool iff;
}a[500005];
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i].g;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].w;
		a[i].iff=1;
	}
	int l,r;
	while(m--)
	{
		ll b,x,t;
		cin>>b>>x>>t;
		l=1,r=n;
		while(l<r)
		{
			int mid=(l+r)/2;
//			cout<<"mid:"<<a[mid].w<<"\n";
//			cout<<l<<" "<<r<<" ";
			if(x<a[mid].w)
			{
				r=mid;
//				cout<<"R"<<r<<"\n";
			}
			else
			{
				l=mid+1;
//				cout<<"L"<<l<<"\n";
			}
		}
		l=r-1;
		if(x>a[n].w||r>n||(a[l].g>b&&a[r].g>b))
		{
//			cout<<"\n-no attack-";
			cout<<b<<" ";
			continue;
		}
		for(int i=1;i<=n;i++)a[i].iff=1;
//		cout<<"\n"<<l<<"---"<<r<<"\n";
//		cout<<"-attack";
		while(t>0)
		{
			bool fl=0;
			while(a[r].g<=b&&r<=n)
			{
				if(a[r].iff==0)continue;
				t-=a[r].w-x;
				if(t<0)
				{
					fl=1;
					break;
				}
				a[r].iff=0;
				x=a[r].w;
				b+=a[r].g;
//				cout<<" "<<r;
				r++;
				if(t==0)
				{
					fl=1;
					break;
				}
			}
			if(fl||r>n)break;
			while(l>0&&a[l].g<=b)
			{
				if(a[l].iff==0)continue;
				t-=x-a[l].w;
				if(t<0)
				{
					fl=1;
					break;
				}
				a[l].iff=0;
				x=a[l].w;
				b+=a[l].g;
//				cout<<" "<<l;
				l--;
				if(t==0)
				{
					fl=1;
					break;
				}
			}
			if(fl||l<=0)break;
			if(a[l].g>b&&a[r].g>b)break;
		}
//		cout<<"-";
		cout<<b<<" ";
//		cout<<"\n";
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		solve();
		cout<<"\n";
	}
	return 0;
}
//big#Surprise@26
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
