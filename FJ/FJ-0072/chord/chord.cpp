#include<bits/stdc++.h>
using namespace std;

const long long inf=0x3f3f3f3f3f3f3f3f;

long long a,b;

long long calc(long long x){
	long long aa,bb;
	aa=((a+x-1)/x)*x;
	bb=aa+b;
	return aa*bb/x;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int sub,T;cin>>sub>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<endl;
		}else{
//			b=b-a;
//			a=(a+b-1)/b*b;
//			a=a*(a+b)/b;
//			cout<<a<<' '<<a+b<<endl;
//			cout<<a<<endl;
			long long ans=inf;b=b-a;
			for(long long i=1;i*i<=b;i++){
				if(b%i)continue;
				ans=min(ans,calc(i));
				ans=min(ans,calc(b/i));
			}
			cout<<ans<<endl;
		}
	}
	return 0;
} 
