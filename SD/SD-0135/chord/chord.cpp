#include <bits/stdc++.h>
#define int long long
#define ret return
#define mp make_pair
#define pb push_back
using namespace std;
int read(){
	int s=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9')s=s*10+ch-'0',ch=getchar();ret s*f;
}
void solve(){
	int a=read(),b=read(),ans=a*b;
	if(b>a)swap(a,b);
	int d=a-b;
	if(d==0){
		printf("%lld\n",a);
		ret;
	}
	for(int i=1;i*i<=d;i++){
		if(d%i!=0)continue;
		int now,x,y;
		now=i;
		x=(a+now-1)/now*now;
		y=(b+now-1)/now*now;
		ans=min(ans,x*y/now);
		now=d/i;
		x=(a+now-1)/now*now;
		y=(b+now-1)/now*now;
		ans=min(ans,x*y/now);
	}
	printf("%lld\n",ans);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int op=read(),t=read();while(t--)solve();
	ret 0;
}
