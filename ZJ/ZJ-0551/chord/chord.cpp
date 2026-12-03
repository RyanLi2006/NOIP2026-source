#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,ans,zs[100005];
long long search(long long A,long long B){
	long long L=1,R=a;
	while(L<R){	
		long long mid=(L+R) >> 1;
		if(mid*(b-a)-a>=0){
			R=mid;
		}else{
			L=mid+1;
		}
	}return R;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
		}else{
			if(a>b)swap(a,b);
			long long p=search(a,b);
			long long maxn=0;
			for(long long i=a;i<=p*(b-a);i++){
				if(maxn==0){
					maxn=((i*(b-a+i))/(__gcd(i,b-a+i)));
				}maxn=min(maxn,(i*(b-a+i))/(__gcd(i,b-a+i)));
			}
			cout<<maxn<<endl;	

		}
					
	}              		                                  
	return 0;
}