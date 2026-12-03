#include<bits/stdc++.h>
using namespace std;
long long yue(long long x,long long y)
{
	long long ys=1;
	for(int s=2;s*s<=x;s++)	if(x%s==0&&y%s==0)	ys=s;
	long long zhong;
	zhong=x/ys;
	zhong*=y;
	return zhong;
}
long long xiao(long long o,long long w,int u)
{
	if(u==0)	return w;
	if(o>w)	return w;
	return o;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=0;i<t;i++){
		long long a,b,mi,mx,ans;
		cin>>mi>>mx;
		if(mi<=mx)	{a=mi;b=mx;}
		else	{b=mi;a=mx;}
		if((b-a)==1)	ans=(a*b);
		else{
			for(int l=0;l<=(b-a);l++){
				int q=(a+l),p=(b+l);
				if(p==q)	ans=xiao(ans,p,l);
				else if(p%q==0) ans=xiao(ans,p,l);
				else	ans=xiao(ans,yue(p,q),l);
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
