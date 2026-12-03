#include<bits/stdc++.h>
using namespace std;
#define int long long
#define File(x) (freopen(x".in","r",stdin),freopen(x".out","w",stdout))
inline int read(){
	int num=0;
	char ch=getchar();
	while(ch<'0'||ch>'9')ch=getchar();
	while(ch>='0'&&ch<='9')num=num*10+(ch-'0'),ch=getchar();
	return num;}
const int N=2e5+5,inf=5e18;
int a,b,ans;
void calc(int x){
	ans=min(ans,((a+x-1)/x*x)*((b+x-1)/x*x)/x);
}
void work(){
	a=read(),b=read(),ans=a*b/__gcd(a,b);
	if(a>b)swap(a,b);
	for(int i=1;i*i<=b-a;i++)
		if((b-a)%i==0)calc(i),calc((b-a)/i);
	cout<<ans<<"\n";
}
signed main(){
	File("chord");
	int c_id=read(),_=read();
	while(_--)work();
	return 0;
}