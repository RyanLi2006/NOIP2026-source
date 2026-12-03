#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+15;
const int M=2e5+15;
int n,q;
int a[N],x[N];
int s[M],m1[M],m2[M];
signed main()
{	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		if(C>=15 && C<=17)
		{
			for(int i=1;i<=n;i++)
			{
				s[i]=s[i-1]+a[i];
				m1[i]=max(m1[i-1],a[i]-s[i-1]);
				if(i>1) m2[i]=m2[i-1]+(x[i]-x[i-1]);
			}
			for(int _=1;_<=q;_++)
			{
				int b,y,tim;
				cin>>b>>y>>tim;
				if(tim<x[1]-y)
				{
					cout<<b;
					if(_<q) cout<<" ";
					continue;
				}
				tim-=x[1]-y;
				int l1=upper_bound(m1+1,m1+n+1,b)-m1-1;
				int l2=upper_bound(m2+1,m2+n+1,tim)-m2-1;
				int pos=min(l1,l2);
				cout<<b+s[pos];
				if(_<q) cout<<" ";
			}
			cout<<"\n";
			continue;
		}
		for(int _=1;_<=q;_++)
		{
			int b,y,tim;
			cin>>b>>y>>tim;
			int pos=lower_bound(x+1,x+n+1,y)-x;
			int t=x[pos]-y;
			int l=pos-1,r=pos;
			int f=1;
			int cnt=0;
			while(tim-t>=0)
			{
				if(l<0 || r>n) break;
				if(a[l]>b && a[r]>b)
					break;
				int cur=x[pos];
				tim-=t;
				if(b>=a[pos])
				{
					b+=a[pos];
					pos+=f;
					if(f>0) r++;
					else l--;
				}
				else
				{
					f=-f;
					if(f>0) pos=r;
					else pos=l;
				}
				cnt++;
				t=abs(x[pos]-cur);
			}
			cout<<b;
			if(_<q) cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
