#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b;
ll sum;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	for(int i=1;i<=t;i++)
	    {
	    	sum=0;
	    	scanf("%lld%lld",&a,&b);
	    	if(a==b) {printf("%lld\n",a);continue;}
	    	    else if(abs(a-b)==1) {sum=a*b;printf("%lld\n",sum);sum=0;continue;}
	    	    else if(a%b==0||b%a==0) {printf("%lld\n",max(a,b));continue;}
	        ll js=((pow(a-b,2)/4)-((pow(a,2)+pow(b,2))/2)+a*b)*8;
	        ll ja=-(a-b);
	        sum=abs(js/ja);
	        printf("%lld\n",sum);
		}
	return 0;
}
