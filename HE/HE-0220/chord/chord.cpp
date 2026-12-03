#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=1e6;
ll t,c,a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b||b%a==0)
		{
			cout<<b<<'\n';
		}
		else if(b==a+1)
		{
			cout<<a*b<<'\n';
		}
		else
		{
			bool ok=0;
			for(int i=0;i<=N&&i<=a*b;i++)
			{
				if((b+i)%(a+i)==0)
				{
					ok=1;
					cout<<b+i<<'\n';
					break;
				}
			}
			if(ok==0)
				cout<<a*b<<'\n';
			
//			int i=0;i<=N;i++)
//			{int k=b/a;
////			cout<<k<<'\n';
//			for(
//				if((b+i)%(a*k+(ll)i*k)==0)
//				{
//					cout<<b+i<<'\n';
//					break;
//				}
//			}
		}
	}
	return 0;
}
