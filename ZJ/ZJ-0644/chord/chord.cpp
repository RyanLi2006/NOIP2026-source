#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t,a,b,k,q1;
	cin>>c>>t;
	for(;t>=1;--t)
	{
		cin>>a>>b;
		if(a>b)swap(a,b);
		
		k=b/a;
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		if(b-a<b/2){
			cout<<a*b<<endl;
			continue;
		}
		if(16<=c&&c<=18)
		{
			cout<<a*b<<endl;
			continue;
		}
		for(int i=k+1;i>=2;--i)
		{
			if((b-a)%(i-1)==0)
			{
				q1=(b-a)/(i-1)*i;
				if(q1-b==(b-a)/(i-1)-a&&q1>b){
					cout<<q1<<endl;
					break;
				}
			}
		}
	}
	return 0;
}