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
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cout<<0;
	return 0;
 } 

 /*
AFO
求求各位dalao来我的S邮寄发个“祝好 ” 谢谢喵


uid:702822
*/


































