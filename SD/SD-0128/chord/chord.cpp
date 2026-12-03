#include<iostream>
#define INF 1145141919810000
using namespace std;
long long gcd(long long x,long long y){
	while(x%y!=0){
		long long t=x%y;
		x=y;
		y=t;
	}
	return y;
}
long long a,b,ans;
void clac(long long k){
	long long l=1,r=1000000000;
	while(l<r){
		long long mid=((l+r)>>1);
		if(mid*k>=a){
			r=mid;
		}
		else{
			l=mid+1;
		}
	}
	r*=k;
	long long tk=r-a,sum=a*b+2*tk*a+tk*(b-a)+tk*tk;
//	cout<<k<<" "<<tk<<"#"<<endl;
	ans=min(ans,sum/gcd(r,k));
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	freopen("1.in","r",stdin);
//	freopen("1.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	long long t;
	cin>>t>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		long long k=b-a;
		ans=a*b/gcd(a,b);
		for(int i=1;i*i<=k;++i){
			if(k%i==0){
//			cout<<i<<"#";
				clac(i);
				if(i!=k/i){
					clac(k/i);
				}
//				cout<<ans<<"@";
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
