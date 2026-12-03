#include<bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
const int N=5e5+7;
int a[N],x[N],maxx,s[N];
int n,q;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			maxx=max(maxx,a[i]);
			s[i]=s[i-1]+a[i];
		}
		for(int i=n+1;i<=n+5;i++)
		{
			s[i]=s[i-1];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}	
		for(int i=1;i<=q;i++)
		{
			int b,y,t;
			cin>>b>>y>>t;
			int r=upper_bound(x+1,x+n+1,y)-x-1,f=1;
			int l=r+1;
			int j=1;
		//	cout<<r<<endl;
			if(r>=n)
			{
				cout<<b<<" ";
				continue;
			}
			bool flag=0;
			while(t){
				if(b>=maxx)
				{
					flag=1;
					break;
				}
				if(f==1){
					if(b>=a[r+1]){
						if(t<x[r+1]-y) break;
						r++;
					//	cout<<1<<endl;
						b+=a[r];
						t-=x[r]-y;
						y=x[r];
						j++; 
						if(r==n) break;
					}
					else{
						t-=(x[r+1]-y)*2;
						if(b<a[l-1]) break;
						if(t<y-x[l-1]) break;
					//	cout<<2<<endl;
						l--;
						f=0;
						b+=a[l];
						t-=y-x[l];
						y=x[l];
						j++;
						if(l==1) break;
					}
				}
				else{
					if(b>=a[l-1]){
						if(t<y-x[l-1]) break;
					//	cout<<3<<endl;
						l--;
						b+=a[l];
						t-=y-x[l];
						y=x[l];
						j++;
						if(l==1) break;
					}
					else{
						t-=(y-x[l-1])*2;
						if(b<a[r+1]) break; 
						if(t<x[r+1]-y) break;
					//	cout<<4<<endl;
						r++;
						f=1;
						b+=a[r];
						t-=x[r]-y;
						y=x[r];
						j++;
						if(r==n) break;
					}
				}
			//	cout<<t<<endl;
			}
			if(flag==1)
			{
			//	cout<<"%"<<" ";
				if(f==1)
				{
					int g=upper_bound(x+1,x+n+1,y+t)-x-1;
			//		cout<<g<<"@"<<r<<"@"<<y+t<<" ";
					b+=s[g]-s[r];
				}
				else
				{
					int g=upper_bound(x+1,x+n+1,y-t)-x-1;
			//		cout<<g<<"^"<<l<<"%"<<y+t<<" ";
					b+=s[l-1]-s[g-1];
				}
			} 
			cout<<b<<" ";
		}
		cout<<endl;
	}
//	cout<<-1<<endl;
	return 0;
}
/*
0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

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
