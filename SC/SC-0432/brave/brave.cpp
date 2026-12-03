#include<bits/stdc++.h>
using namespace std;
const int maxn=1e6;
long long c,t,q;
struct monster
{
	long long num,pos,att;
}m[maxn];
struct brave
{
	long long att,pos,time;
}b[maxn];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>m[i].num>>q;
		cin>>m[i].att;
		cin>>m[i].pos;
		cin>>b[i].att>>b[i].pos>>b[i].time;
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}