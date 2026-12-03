#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
const int N=2e5+8;
typedef long long ll;
ll read()
{
	ll sign=1,base=0;
	char ch;
	ch=getchar();
	while(ch>'9'||ch<'0')
	{
		if(ch=='-') sign=-1;
		ch=getchar();
	}
	while(ch<='9'&&ch>='0')
	{
		base=(base<<3)+(base<<1)+ch-'0';
		ch=getchar();
	}
	return base*sign;
 } 
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
