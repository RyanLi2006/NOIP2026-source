#include<bits/stdc++.h>
#define int long long
using namespace std;
int read()
{
	int x=0,w=1;
	char ch=0;
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*w;
}
void write(int x)
{
	if(x<0)
	{
		x=-x;
		putchar('-');
	}
	if(x>=10) write(x/10);
	putchar((x%10)^48);
}
const int N=85,p=1e9+7,base=998244353,mod=1e9+7;
int n,x,a[N];
struct node
{
	int a[N];
};
int get_hash(int *a)
{
	int ans=0;
	for(int i=1;i<=n;i++) ans=(ans*base+a[i])%mod;
	return ans;
}
int fpow(int a,int b)
{
	if(!b) return 1;
	const int res=fpow(a,b>>1);
	if(b&1) return res*res%p*a%p;
	else return res*res%p;
}
int get_val(int *a)
{
	int ans=0;
	for(int i=1;i<=n;i++) ans+=a[i];
	return fpow(x,ans);
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read();int T=read();
	while(T--)
	{
		n=read(),x=read();
		for(int i=1;i<=n;i++) a[i]=read();
		set<pair<int,int>> st;
		queue<node> q;
		node s;
		memcpy(s.a,a,sizeof(s.a));
		q.push(s);
		pair<int,int> tmp={get_hash(s.a),get_val(s.a)};
		st.insert(tmp);
		while(!q.empty())
		{
			node u=q.front();
			q.pop();
			for(int l=1;l<=n;l++)
			{
				for(int x=l;x<=n;x++)
				{
					for(int r=x;r<=n;r++)
					{
						node v=u;
						for(int i=l;i<=r;i++) v.a[i]=x;
						pair<int,int> tmp={get_hash(v.a),get_val(v.a)};
						if(!st.count(tmp)) st.insert(tmp);
						else continue;
						q.push(v);
					}
				}
			}
		}
		int ans=0;
		for(auto i:st) ans=(ans+i.second)%p;
		write(ans);
		putchar('\n');
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
