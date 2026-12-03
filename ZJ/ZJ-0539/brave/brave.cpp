#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
struct node{
	long long a,x;
}k[N];
int c,T;
long long n,q,b,y,r1,l,r,id,t;
inline void slove1(){
	for(int i=1;i<=n;i++)
	{
		if(k[i].x>y)
		{
			r=i;
			l=i-1;
			t=k[i].x-y;
			break;
		}
		if(i==n)
		{
			cout<<b;
			return ;
		}
	}
	id=1;
	while(1)
	{
		if(t>r1 || (k[r].a>b&& k[l].a>b))
		{
			cout<<b;
			return;
		}
		if(id==1)
		{
			if(r>n)
			{
				cout<<b;
				return;
			}
			if(k[r].a<=b)
			{
				b+=k[r].a;
				r++;
				t+=k[r].x-k[r-1].x;
			}
			else{
				id=2;
				t+=k[r].x-k[l].x;
			}
		}
		else
		{
			if(l<1)
			{
				cout<<b;
				return;
			}
			if(k[l].a<=b)
			{
				b+=k[l].a;
				l--;
				t+=k[l+1].x-k[l].x;
			}
			else{
				id=1;
				t+=k[r].x-k[l].x;
			}
		}
	}
	return ;
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>k[i].a;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>k[i].x;
		}
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>r1;
			slove1();
			if(i!=q) cout<<" ";
		}
		if(T!=0)cout<<"\n";
	}
	return 0;
}
