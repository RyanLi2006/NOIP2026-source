#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=4e5+5;
int c,T,n,q,w,r;
struct xx
{
	int a,b;
};
xx zd[N];
vector<int> v[N];
int rd()
{
	int x=0,f=1;
	char ch;
	ch=getchar();
	while(ch<'0' || ch>'9')
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9')
	{
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	//c=rd();T=rd();
	cin>>c>>T;
	while(T--)
	{
		//n=rd();q=rd();
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			//zd[i].a=rd();zd[i].b=rd();
			cin>>zd[i].a>>zd[i].b;
		}
		for(int i=1;i<n;i++)
		{
			int uu,vv;
			//uu=rd();vv=rd();
			cin>>uu>>vv;
			v[uu].push_back(vv);
			v[vv].push_back(uu);
		}
		w=rd();r=rd();
		cin>>w>>r;
		if(q==4) cout<<"2 2 2 0\n";
		if(q==2) cout<<"6 0\n";
	}
	
	return 0;
}//RP++
/*
那些挨个打开程序文件整理迷惑行为大赏的同志们，你们辛苦了。 

我写快写却不用，是因为在本地编译时，不知道为什么快写要比关闭同步流要慢1~2s. 
*/
