#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=1e6+10;
int n,q,a[N],x[N],at,p,t;
bool v[N];

int L,R;

int get(int p)
{
	return lower_bound(x+1,x+1+n,p)-x;
}

void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) 
		cin>>a[i];
	for(int i=1;i<=n;i++) 
		cin>>x[i];
	for(int i=1;i<=q;i++)
	{
		cin>>at>>p>>t;
		int fx=1,cur=get(p);
		int L=cur-1,R=cur+1;
		for(int j=get(p),ti=0;j>=1&&j<=n&&ti<=t;j+=fx,ti++)
		{
			if((a[L]>at||L==0)&&(a[R]>at||R==n)) break;
			if(at>=a[j]) at+=a[j];
			else 
			{
				if(fx>0) j=L+1,R=j;
				else j=R-1,L=j;
				fx=-fx;
			}
		}
		cout<<at<<' ';
	}
	cout<<'\n';
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(nullptr);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
