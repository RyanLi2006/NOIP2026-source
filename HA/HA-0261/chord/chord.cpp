#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define intt __int128
using namespace std;
inline int read(){
	int k=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=(k<<3)+(k<<1)+c-'0';
		c=getchar();
	}
	return k*f;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c=read(),t=read();
	while(t--)
	{
		int x=read(),y=read();
		if(x==y){
			printf("%d\n",x);
			continue;
		}
		int m=abs(x-y);
		int t=sqrt(m);
		ll ans=1e18;
		for(int i=1;i<=t;i++){
			if(m%i==0){
				int j=m/i;
				int x1=i-((x-1)%i+1);
				int x2=j-((x-1)%j+1);
				ans=min(ans,1ll*(x+x1)*(y+x1)/i);
				ans=min(ans,1ll*(x+x2)*(y+x2)/j);
			}
		}
		printf("%lld\n",ans);
	}
	return 0; 
 } 

/*
xi xi ai fu hai shi tai kong bu le ,yi hou zai ye bu gan xie ____ le 
*/
