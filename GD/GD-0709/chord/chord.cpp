#include<bits/stdc++.h>
using namespace std;
int c,t;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		long long a,b;
		cin>>a>>b;
		if(max(a,b)%min(a,b)==0)
		{
			cout<<max(a,b)<<endl;
			continue;
		}
		int s=max(a,b)-min(a,b);
		if(s>min(a,b))
		{
			priority_queue<int,vector<int>,greater<int> >q;
			for(int j=2;j<=sqrt(s);j++)
			{
				if(s%j==0)
				{
					q.push(j);
					q.push(s/j);
				}
			}
			q.push(s);
			int p=q.size(),ww;
			for(int j=0;j<p;j++)
			{
				if(q.top()>min(a,b))
				{
					ww=q.top();
					break;
				}
				q.pop();
			}
			cout<<max(a,b)+ww-min(a,b)<<endl;
		}
		else if(a%s==0&&b%s==0)
		cout<<a*b/s<<endl;
		else
		cout<<(max(a,b)+(s-(max(a,b)%s)))*(min(a,b)+(s-(min(a,b)%s)))/s<<endl;
	}
	return 0;
}
