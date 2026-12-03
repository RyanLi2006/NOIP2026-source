#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
int C,T,x,y;
bool check(int x){
	for(int i=2;i*i<=x;i++)if(x%i==0)return 1;
	return 0;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		cin>>x>>y;
		if(x>y)swap(x,y);
		if(y-x==1)cout<<x*y<<endl;
		else if(y%x==0)cout<<y<<endl;
		else
		{
			int z=y-x;
			if(check(z)==0)
			{
				cout<<z*2<<endl;
				continue;
			}
			if(z>=x)
			{
				for(int i=2;i<=z;i++)
				{
					while(z%i==0&&(z/i)>=x)z/=i;
					if((z/i)<x)break;
				}
				cout<<(z+y-x)*z/__gcd(z+y-x,z)<<endl;
			}
			else
			{
				if(x%z==0)z=x;
				else z=((int)x/z+1)*z;
				cout<<(z+y-x)*z/__gcd(z+y-x,z)<<endl;
			}
		}
	}
	return 0; 
} 
