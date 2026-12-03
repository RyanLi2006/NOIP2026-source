#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q;
struct node
{
	int x,a;
	bool operator<(const node &xx) const
	{
		return x<xx.x;
	}
}arr[1000005];
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i =1;i<=n;i++)
		{
			cin>>arr[i].a;
		}
		for(int i =1;i<=n;i++)
		{
			cin>>arr[i].x;
		}
		arr[0]={-1e12,1e12};
		arr[n+1]={1e12,1e12};
		while(q--)
		{
			int b,y,r;
			cin>>b>>y>>r;
			node tmp;
			tmp.x=y;
			tmp.a=0;
			int p=lower_bound(arr,arr+n+2,tmp)-arr;
			int ll=p-1,rr=p;
			r-=arr[p].x-y;
			while(r>=0)
			{
				while(rr<=n&&r>=0&&arr[rr].a<=b)
				{
					r-=arr[rr+1].x-arr[rr].x;
					b+=arr[rr].a;
					rr++;
					y=arr[rr].x;
				}
				if(rr>n||r<0) break;
//				r-=arr[rr].x-arr[ll].x;
				r-=arr[rr].x-arr[ll].x;
				if(r<0) break;
				while(ll>=1&&r>=0&&arr[ll].a<=b)
				{
					r-=arr[ll].x-arr[ll-1].x;
					b+=arr[ll].a;
					ll--;
					y=arr[ll].x;
				}
				r-=arr[rr].x-arr[ll].x;
				if(ll<1||r<0) break;
//				r-=arr[rr].x-arr[ll].x;
				if(r<0) break;
				if(arr[ll].a>b&&arr[rr].a>b) break;
				
////				cout<<"r "<<r<<'\n';
//				while(rr<=n&&r>=arr[rr].x-arr[rr-1].x&&arr[rr].a<=b)
//				{
//					rr++;
//					r-=arr[rr].x-arr[rr-1].x;
//					b+=arr[rr].a;
////					p++;
////					cout<<"rr "<<rr<<'\n';
//				}
////				cout<<"p "<<p<<'\n';
//				if(rr>n||arr[rr].x-arr[rr-1].x>r) break;
//				r-=arr[rr+1].x-arr[ll].x;
//				if(r<0) break;
////				p=ll;
//				while(ll>=1&&r>=arr[ll].x-arr[ll-1].x&&arr[ll].a<=b)
//				{
//					ll--;
//					r-=arr[ll+1].x-arr[ll].x;
//					b+=arr[ll].a;
////					p--;
//				}
//				r-=arr[rr].x-arr[ll-1].x;
////				p=rr;
//				if(arr[ll].a>b&&arr[rr].a>b||ll<1||arr[ll].x-arr[ll-1].x>r) break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
//0 2
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 6 100

//6 4
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10
//11 8 100
//100 2 1
//4 5 1000000000000000

