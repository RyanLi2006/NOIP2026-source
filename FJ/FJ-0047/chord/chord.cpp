#include<bits/stdc++.h>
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

int c,t,a,b;

int getMin(int dd)
{
	int ans=LONG_LONG_MAX;
	for(int i=1;i*i<=dd;i++){
		if(dd%i==0){
			int nt=dd/i;
			if(i>=b) ans=min(ans,i-b);
			if(nt>=b) ans=min(ans,nt-b);
		}
	}
	return ans;
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	c=_r(),t=_r();
	while(t--){
		a=_r(),b=_r();
		if(a<b) swap(a,b);
		if(a==b){
			_w(a,'\n');
			continue;
		}
		
		int dd=a-b,x,i;
		if(dd>b){
			x=getMin(dd);
			i=1;
		}
		else{
			int tms=ceil(1.00*b/dd);
			x=dd*tms-b;
			i=tms;
		}
		_w(i*(a+x),'\n');
	}
	
	return 0;
}
