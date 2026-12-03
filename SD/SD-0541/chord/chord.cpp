#include<bits/stdc++.h>

#define ll long long

using namespace std;

inline ll read(){
	ll f=1,k=0;
	char c=getchar();
	while(c>'9' or c<'0'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0' and c<='9'){
		k=k*10+c-'0';
		c=getchar();
	}
	return k*f;
}

inline void write(ll k){
	if(k<0)putchar('-'),k=-k;
	if(k>9)write(k/10),k%=10;
	putchar(k+'0');
}

	ll c,t,a,b;
	
inline void find(ll a,ll b){
	
	ll m1=max(a,b),m2=min(a,b);
	ll x=m1-m2;
	ll l=m2,r=m1,mid=0,sum=0;
	
	while(l<=r){
		mid=(l+r)/2;
		if(mid%x==0){
			if(mid==m1)mid=m2;
			sum=mid;
			break;
		}
		if(mid%x<=m2%x)r=mid-1;
		else l=mid+1;
	}
	
	ll sum1=sum-m2;
	ll c1=(m2+sum1)*(m1+sum1)/x;
	
	write(c1);
		
}


int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	
	c=read();t=read();
	while(t--){
		
		a=read();b=read();
		if(a%b==0 or b%a==0){
			ll c1=max(a,b);
			write(c1);
		}
		
		else if(min(a,b)*2>max(a,b)){
			find(a,b);
		}
		
		else{
			
			ll m1=max(a,b),m2=min(a,b);
			
			for(;;){

				if(m1%m2==0){
					write(m1);
					break;
				}
				
				ll c1=m1/m2;
				ll z=m1/c1;
				if(m2==z){
					m1++;
					m2++;
				}
				
				else{
					ll x=z-m2;
					m1+=x,m2+=x;
				}
				
			}
			
		}
		
		putchar('\n');
		
	}
	
	
	return 0;
}

