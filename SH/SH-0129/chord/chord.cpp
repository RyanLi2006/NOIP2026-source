#include<bits/stdc++.h>
using namespace std;
long long jdz(long long a,long long b){
	if(a>b)return a-b;
	else return b-a;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//ios::sync_with_stdio(false);
	//cin.tie(0);
	//cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a<b)swap(a,b);
		long long cha=a-b;
		long long minn=LONG_LONG_MAX;
		if(cha==0){
			cout<<a<<endl;
			continue;
		}
		long long minpos=0;
		if(cha>b){
			for(long long i=1;i*i<=cha;i++){
			if(cha%i==0){
				long long j=cha/i;
				if(i>=b){
					minn=min(i,minn);
				}
				if(j>=b){
					minn=min(j,minn);
				}
			}
			}
			minpos=minn-b;
			long long ans=(a+minpos)*(b+minpos)/minn;
			cout<<ans<<endl;continue;
		}
		else{
			a+=(cha-b%cha)%cha;
			b+=(cha-b%cha)%cha;
			cout<<a*b/cha<<endl;
		}
		
	}
	return 0;
}
