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
const int inf=1e18;
int a,b;
int gcd(int x,int y)
{
	if(!y) return x;
	return gcd(y,x%y);
}
int get_ans(int d)
{
	int to=((b-1)/d+1)*d;
	int dir=to-b;
	return (a+dir)*(b+dir)/d;
}
bool Ed;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cerr<<(&St-&Ed)/1024.0/1024.0<<"\n";
	int c,T;fin>>c>>T;
	while(T--)
	{
		fin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b)
		{
			fout<<a<<"\n";
			continue;
		}
		int x=b-a,ans=inf;
		for(int i=1;i*i<=x;i++)
		{
			if(x%i==0)
			{
				ans=min(ans,get_ans(i));
				ans=min(ans,get_ans(x/i));
			}
		}
		fout<<ans<<"\n";
	}
	return 0;
}
