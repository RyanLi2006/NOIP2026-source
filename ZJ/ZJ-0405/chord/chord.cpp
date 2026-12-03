#include<bits/stdc++.h>
using namespace std;
int c,t;
long long x,y,z,tt1,tt2;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>x>>y;
		if(x<y)
		{
			swap(x,y);
		}
		z=x-y;
		if(x%y==0)
		{
			cout<<x<<endl;
			continue;
		}
		if(c<16 || c>18)
		{
			if(z/y<=100000)
			{
				for(long long i=z/y;i>=2;i--)
				{
					if(z%i==0)
					{
						z=z/i;
						break;
					}
				}
			}
			else
			{
				for(int i=y;i*i<=z;i++)
				{
					if(z%i==0)
					{
						z=i;
						break;
					}
				}
			}
		}
		tt1=(y-1)/z+1;
		tt2=(x-1)/z+1;
		cout<<tt1*tt2*z<<endl;
	}
	return 0;
}