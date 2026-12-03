#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e4+10;
int c,t;
ll a,b,v[N],k;
bool prime[N];
ll gcd(ll x,ll y){
	if(x%y==0)return y;
	else return gcd(y,x%y); 
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		k=0;memset(v,0,sizeof(v));
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b); 
		if(b%a==0){printf("%lld\n",b);continue;}
		if((b-a)==1){printf("%lld\n",a*b);continue;}
		if(a*2<b){
			ll x=b-a;
	    	for(ll i=1;i<=sqrt(x);i++){
		    	if(x%i==0){
		     		k++;v[k]=i;
		    		k++;v[k]=x/i;
		    	}
	    	}
	    	sort(v+1,v+k+1);
	        ll left=1,right=k;
	        while(left<=right){
	        	ll mid=(left+right)/2;
	        	if(v[mid]>a)right=mid-1;
	        	else left=mid+1;
			}
			ll c=v[left];
			printf("%lld\n",c-a+b);
		}else{
			ll x=b-a;
			ll y=(x-(a-(a/x)*x))%x;
			ll aa=a+y,bb=b+y;
			printf("%lld\n",aa*bb/gcd(aa,bb));
		}
	}
	return 0;
} 
