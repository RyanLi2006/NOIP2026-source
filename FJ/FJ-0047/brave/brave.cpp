#include<bits/stdc++.h>
#define MAXN 600005
#define int long long

using namespace std;
namespace FastIO
{
	inline string _rs()
	{
		string str="";
		int ch=getchar();
		while(ch==' ' || ch=='\n' || ch=='\r') ch=getchar();
		while(ch!=' ' && ch!='\n' && ch!='\r' && ch!=EOF){
			str.push_back(ch);
			ch=getchar();
		}
		return str;
	}
	inline void _ws(string a,char b)
	{
		int len=a.size();
		for(int i=0;i<len;i++) putchar(a[i]);
		putchar(b);
		return ;
	}
	inline int _r()
	{
		int flag=1,ans=0,ch=getchar();
		while((ch<'0' || ch>'9') && ch!=EOF){
			if(ch=='-') flag=-1;
			ch=getchar();
		}
		while(ch>='0' && ch<='9'){
			ans=(ans<<1)+(ans<<3)+(ch^48);
			ch=getchar();
		}
		return flag*ans;
	}
	inline void _w(int a,char b)
	{
		if(a<0) a=-a,putchar('-');
		int sta[22],top=0;
		do{
			sta[top++]=a%10;
			a/=10;
		}while(a);
		while(top) putchar(sta[--top]+48);
		putchar(b);
		return ;
	}
}
using namespace FastIO;

int c,T,n,q,a[MAXN],x[MAXN],vis[MAXN],b,y,r,anss[MAXN];

int find(int num)
{
	int l=1,r=n,mid;
	while(l<=r){
		mid=l+(r-l)/2;
		if(x[mid]>=num) r=mid-1;
		else l=mid+1;
	}
	return l;
}

queue<int> q1;
int solve1()
{
	q1=queue<int>();
	int st=find(y),dir=1;
	while(r){
		if(dir==1){
			if(st==n+1) break;
			if(x[st]-y<=r){
				r-=x[st]-y;
				y=x[st];
				if(vis[st]==1){
					st++;
					continue;
				}
				if(b>=a[st]){
					b+=a[st];
					vis[st]=1;
					q1.push(st);
					st++;
				}
				else dir=1-dir;
			}
			else break;
		}
		else{
			if(st==1) break;
			if(y-x[st-1]<=r){
				r-=y-x[st-1];
				y=x[st-1];
				if(vis[st-1]==1){
					st--;
					continue;
				}
				if(b>=a[st-1]){
					b+=a[st-1];
					vis[st-1]=1;
					q1.push(st-1);
					st--;
				}
				else dir=1-dir;
			}
			else break;
		}
	}
	
	while(!q1.empty()){
		vis[q1.front()]=0;
		q1.pop();
	}
	return b;
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	c=_r(),T=_r();
	while(T--){
		n=_r(),q=_r();
		for(int i=1;i<=n;i++) a[i]=_r();
		for(int i=1;i<=n;i++) x[i]=_r();
		memset(vis,0,sizeof(vis));
		for(int i=1;i<=q;i++){
			b=_r(),y=_r(),r=_r();
			//memset(vis,0,sizeof(vis));//////////////////////////////////////////////////////
			if(c==1 || c==2 || c==4 || c==5 || c==6){
				anss[i]=solve1();
			}
		}
		for(int i=1;i<=q;i++) _w(anss[i],' ');
		putchar('\n');
	}
	
	return 0;
}
