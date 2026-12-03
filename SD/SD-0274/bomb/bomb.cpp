#include<bits/stdc++.h>
#define itn int
#define ll long long
using namespace std;
int read()
{
	int ans=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9') {if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9') ans=ans*10+c-'0',c=getchar();
	return f*ans;
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	return 0;
}

