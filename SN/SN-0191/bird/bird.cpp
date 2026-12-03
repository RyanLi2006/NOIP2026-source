#include<bits/stdc++.h>
using namespace std;
#define il inline
#define int long long
#define ll long long
bool St;
struct IO
{
	static const int Size=(1<<21);
	char buf[Size],*p1,*p2;
	int st[105],Top;
	~IO(){clear();}
	il void clear(){fwrite(buf,1,Top,stdout);Top=0;}
	il char gc(){return p1==p2&&(p2=(p1=buf)+fread(buf,1,Size,stdin),p1==p2)?EOF:*p1++;}
	il void pc(const char c){Top==Size&&(clear(),0);buf[Top++]=c;}
	IO& operator >>(char& c){while(c=gc(),c==' ' || c=='\n' || c=='\r');return *this;}
	template<typename T>il IO& operator >>(T& x)
	{
		x=0;char c=gc();bool f=0;
		while(!isdigit(c)){if(c=='-') f=1;c=gc();}
		while(isdigit(c)){x=(x<<1)+(x<<3)+(c^48);c=gc();}
		f?x=-x:0;
		return *this;
	}
	il IO& operator >>(string& s)
	{
		s="";char c=gc();
		while(c==' ' || c=='\n' || c=='\r') c=gc();
		while(c!=' ' && c!='\n' && c!='\r' && c!=EOF) s+=c,c=gc();
		return *this;
	}
	il IO& operator <<(const char c){pc(c);return *this;}
	template<typename T>il IO& operator <<(T x)
	{
		if(x<0) x=-x,pc('-');
		do st[++st[0]]=x%10,x/=10; while(x);
		while(st[0]) pc(st[st[0]--]+'0');
		return *this;
	}
	il IO& operator <<(const string s){for(auto c:s) pc(c);return *this;}
	il IO& operator <<(const char* c){for(int i=0;c[i];i++) pc(c[i]);return *this;}
} fin,fout;
const int N=5010,mod=1e9+7;
int a[N],powp[N*N];
map<array<int,7>,int> mp;
bool Ed;
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cerr<<(&St-&Ed)/1024.0/1024.0<<"\n";
	int c,T;fin>>c>>T;
	while(T--)
	{
		int n,p;fin>>n>>p;
		for(int i=1;i<=n;i++) fin>>a[i];
		powp[0]=1;
		for(int i=1;i<=n*n;i++) powp[i]=powp[i-1]*p%mod;
		array<int,7> tmp;
		for(int i=0;i<7;i++) tmp[i]=0;
		for(int i=1;i<=n;i++) tmp[i]=a[i];
		mp.clear();
		mp[tmp]=1;
		queue<array<int,7> > q;
		q.push(tmp);
		while(!q.empty())
		{
			auto u=q.front();q.pop();
			for(int l=1;l<=n;l++)
			{
				for(int r=l;r<=n;r++)
				{
					for(int x=l;x<=r;x++)
					{
						array<int,7> v=u;
						for(int i=l;i<=r;i++) v[i]=x;
						if(mp.find(v)==mp.end())
						{
							mp[v]=1;
							q.push(v);
						}
					}
				}
			}
		}
		int ans=0;
		for(auto i:mp)
		{
			auto u=i.first;
			int sum=0;
			for(int j=1;j<=n;j++) sum+=u[j];
			ans=(ans+powp[sum])%mod;
		}
		fout<<ans<<"\n";
	}
	return 0;
}
