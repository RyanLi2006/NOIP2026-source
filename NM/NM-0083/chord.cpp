#include<bits/stdc++.h>
using namespace std;
long long c,TT,aa,bb;
long long sytans(long long a,long long b)
{
	long long cha=a-b;
	if(cha==1) return a*b;
	if(cha>=b) {
		            if(cha%b==0) return a;
		            for(long long i=2;i<=b;i++)
		             if(cha%i==0&&cha/i>b) cha=cha/i;
	           }
	if(a%cha==0&&b%cha==0) cha=cha*sytans(a/cha,b/cha);
	for(long long i=1;i<=a;i++)
	 if(cha*i>a) return cha*i;
}
int main()
{
	//freopen("chord.in","r",stdin);
	//freopen("chord.out","w",stdout);
	cin>>c>>TT;
	while(TT--)
	 {
	 	cin>>aa>>bb;
		if(aa<bb) swap(aa,bb);//aÊÇ´óµÄ
	 	if(aa==bb) cout<<aa<<endl;
	 	long long ans=sytans(aa,bb);
	 	cout<<ans<<endl;
	 }
	//fclose(stdin);
	//fclose(stdout);
	return 0;
 } 
