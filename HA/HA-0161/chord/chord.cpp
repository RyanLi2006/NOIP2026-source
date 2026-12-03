#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
vector<int> v;
int gcd(int f,int h){
	if(h==0) return f;
	gcd(h,f%h);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    for(int p=0; p<t; p++){
    	scanf("%lld%lld",&a,&b);
    	if(abs(a-b)==1){
    		printf("%lld\n",a*b);
		}
		else if(a%b==0 || b%a==0){
			printf("%lld\n",max(a,b));
		}
		else if(abs(a-b)>min(a,b)*2){
			int r=max(a,b),o=min(a,b);
			int u=r-o;
			int h=u/o,h2=u-o;
			if(u%2==0) printf("%lld\n",min(r+h2,u/h-o+r));
			else printf("%lld\n",r+h2);
		}
		else if(abs(a-b)>min(a,b)){
			int r=max(a,b),o=min(a,b);
			int u=r-o;
			printf("%lld\n",r+u-o);
		}
		else if(min(a,b)%abs(a-b)!=0){
			int r=max(a,b),o=min(a,b);
			int u=r-o;
			int h=o/u+1;
			int l=h*u-o;
			o+=l;
			r+=l;
			int j=gcd(o,r);
			printf("%lld\n",o*r/j);
		}
		else{
			printf("%lld\n",a*b/abs(a-b));
		}
	}
	return 0;
}
