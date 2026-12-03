#include<bits/stdc++.h>
#define ll long long
#define F(x,a,b) for(int x=a;x<=b;x++)
#define FF(x,a,b) for(int x=a;x>=b;x--)
#define endl '\n'
using namespace std;
int a[5]={1,2,3,4,5};
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cout<<lower_bound(a,a+4,5)-a;
	return 0;
}
