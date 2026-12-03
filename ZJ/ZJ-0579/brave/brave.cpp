#include<bits/stdc++.h>
#define int long long  
using namespace std;
//priority
inline int read()
{
	int x=0,y=1;
	char ch=getchar();
	while((ch<'0'||ch>'9')&&(ch!='-')) ch=getchar(); 
	if(ch=='-') y=-1;
	while((ch<'0'||ch>'9')) ch=getchar(); 
	while(ch>='0'&&ch<='9')
	{
		x=(x<<3)+(x<<1)+(ch-'0');
		ch=getchar();
	}
	return x*y;
}
const int N=5e5+10;
int a[N];
int pl[N];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),t=read();
	while(t--)
	{
		map<int,int>fp;
		int n=read(),q=read();
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) {pl[i]=read();fp[pl[i]]=a[i];}
		
		while(q--){
			map<int,int>mp=fp;
			int g=read(),w=read(),ri=read();
			int i=0;
			int fx=1;
			while(i<=ri)
			{
				if(mp[w]>g) fx=-fx;
				else if(mp[w]<=g) g+=mp[w],mp[w]=0;
				
				w+=fx;i++;
			}
			printf("%lld ",g);
		}puts("");
	}
	return 0;
 } 
 /*
AFO
求求各位dalao来我的S邮寄发个“祝好 ” 谢谢喵


uid:702822
*/


































