#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read()
{
	int x=0,s=1;
	char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')s=-1;c=getchar();}
	while(c>='0'&&c<='9') x=x*10+c-'0',c=getchar();
	return x*s;
}
void print(int x){if(x>9)print(x/10);putchar(x%10+'0');}
int c,T,n,q,a[200010],b[200010],ans;
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i],ans=max(ans,a[i]);
		for(int i=1,u,v;i<n;i++) cin>>u>>v;
		while(q--)
		{
			int x,y;
			cin>>x>>y;
			if(x+y<n-1) cout<<ans<<' ';
			else cout<<"0 ";
		}
		cout<<'\n';
	}
}
/*
luogu id:caiboan
我要上迷惑行为大赏 
10:36
读完题，发现完全不会，果然是黄蓝黑黑。回去做T3吧。 
12:04 T3只会4pts，回来观察一下特殊性质。 
会了个滚木。感觉今年一等线和去年差不多。 
12:18 严肃开始摸鱼。
希望CCF每题的数据都能和星战的数据一样水。 

永恒的烈阳啊，
您是不灭之光，
是秩序的化身，
是契约之神，
是商业的守护者，
赞美太阳！！！ 
*/
