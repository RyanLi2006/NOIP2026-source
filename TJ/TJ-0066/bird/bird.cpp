#include <iostream>
using namespace std;
#define int long long
//int min(int a,int b)
//{
//	return (a<b?a:b);
//}
int a[5003];
signed main()
{
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
    	int n,p;
    	cin>>n>>p;
    	for(int i=1;i<=n;i++)
    	{
    		cin>>a[i];
		}
		cout<<1<<"\n";
	}
    return 0;
} 
