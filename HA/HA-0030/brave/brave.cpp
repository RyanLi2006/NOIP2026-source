#include<bits/stdc++.h>

#define ll long long

using namespace std;

const ll N=1e5+10;

int c,T;
int n,q;
ll a[N],x[N];
ll b,y,ti;
ll t;
ll s[5];
int l,r,mid;
bool bo;
bool fail[5];

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i = 1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i = 1;i<=n;i++)
		{
			cin>>x[i];
		}
		while(q--)
		{
			cin>>b>>y>>ti;
			s[0]=s[1]=0;
			bo=0;
			fail[0]=fail[1]=0;
			l=1,r=n;
			t=0;
			while(l<=r)
			{
				int mid=(l+r)/2;
				if(x[mid]>y)
				{
					r=mid-1;
					s[0]=mid;
				}
				else
				{
					l=mid+1;
					s[1]=mid;
				}
			}
//			cout<<"s[0] "<<s[0]<<"\n";
			if(s[0]==0)
			{
				cout<<b<<" ";
//				cout<<"5"<<"\n";
				continue; 
			}
//			cout<<"ti"<<ti<<"\n";
			while(t<=ti)
			{
//				cout<<"t  "<<t<<" "<<bo<<" "<<y<<" "<<s[bo]<<"\n";
				if(fail[0] && fail[1])
				{
//					cout<<"1"<<"\n";
					break;
				}
				if(!bo && s[0]>n)
				{
//					cout<<"2"<<"\n";
					break;
				}
				if(bo && s[1]<1)
				{
//					cout<<"3"<<"\n";
					break;
				}
				t+=abs(x[s[bo]]-y);
				if(t>ti)
				{
//					cout<<"4"<<"\n";
					break;
				}
				y=x[s[bo]];
				if(a[s[bo]]>b)
				{
					fail[bo]=1;
					bo=!bo;
					continue;
				}
				b+=a[s[bo]];
				if(b>=a[s[!bo]])
				{
					fail[!bo]=0;
				}
				if(!bo)
				{
					s[0]++;
				}
				else
				{
					s[1]--;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

//0 1
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 6 100


//0 1
//6 6
//2 1 1 1 1 1
//-6 -4 -2 0 2 4
//1 3 1
//1 3 1
//1 3 2
//1 3 1000
//1 3 1000
//2 3 1000
