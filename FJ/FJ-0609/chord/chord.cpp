#include<bits/stdc++.h>
using namespace std;
typedef long long ljl;
ljl c,T;
ljl a,b,ans;
ljl gcd(ljl a,ljl b){return !b?a:gcd(b,a%b);}
ljl lcm(ljl a,ljl b){return a*b/gcd(a,b);}
void Main()
{
	cin>>a>>b;ans=lcm(a,b);
	if(a>b)swap(a,b);//a<=b
	if(b%a==0){cout<<b<<'\n';return;}
	if(b-a==1){cout<<a*b<<'\n';return;}
	if(c<=12)
	{
		for(ljl x=0;b+x<ans;++x)
			ans=min(ans,lcm(a+x,b+x));
		cout<<ans<<'\n';return;
	}
	for(ljl k=2,x;k<=100000;++k)
	{
		x=(a*k-b)/(1-k);
		if((a*k-b)%(1-k)==0){
			if(x>=0)ans=min(ans,b+x);}
		if(b+x>=ans)break;
	}
	cout<<ans<<'\n';
	return;
}
int main(){
//	cout<<system("fc chord4.ans chord.out /w")<<'\n';return 0;
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--)Main();
	return 0;
}
