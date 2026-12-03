#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	long long c,t,delta,back,accu,newback,num[5];
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>num[1]>>num[2];
		sort(num+1,num+3);
		back=num[2]%num[1];
		delta=num[2]-num[1];
		if(back==0)
		{
			cout<<num[2]<<endl;
		}
		else if(delta==1)
		{
			accu=num[1]*num[2];
			cout<<accu<<endl;
		}
		else
		{
			for(long long x=1;x<=9223372036854775807;x++)
			{
				num[1]+=1;
				num[2]+=1;
				newback=num[2]%num[1];
				if(newback==0)
				{
					cout<<num[2]<<endl;
					break;
				}
			}
		}
	}
	return 0;
}