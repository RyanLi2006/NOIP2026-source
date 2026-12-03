//SN-0224 徐语瞳 西安翱翔中学 
#include<bits/stdc++.h>
using namespace std;
int read()
{
	int f=1,res=0;
	char ch=getchar();
	while(!isdigit(ch))
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch))
	{
		res=(res<<3)+(res<<1)+(ch-'0');
		ch=getchar();
	}
	return res;
}
int main()
{
	freopen(".in","r",stdin);
	freopen(".out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	return 0;
}
