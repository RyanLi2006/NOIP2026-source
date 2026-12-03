#include<bits/stdc++.h>
using namespace std;
long long c1[100005];
long long we(long long aa,long long bb){
	if(bb%aa==0) return aa;
	return we(min(aa,bb%aa),max(aa,bb%aa));
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	for(int t=1;t<=T;t++){
		long long a,b,ans;
		long long cnt=0;
		cin>>a>>b;
		ans=a*b;
		if(a>b) swap(a,b);
		if((b%a)==0){
			cout<<b<<"\n";
		}
		else if((b-a)==1){
			ans=a*b;
			cout<<ans<<"\n";
		}
		else{
			for(long long i=1;i<=sqrt(b-a);i++){
				if((b-a)%i==0){
					cnt++;
					c1[cnt]=i;
					if((i*i)!=(b-a)){
						cnt++;
						c1[cnt]=(b-a)/i;
					}
				}
			}
			ans=a/we(a,b)*b;
			for(int i=cnt;i>=1;i--){
				long long kl=(c1[i]-(a%c1[i]))%c1[i];
				ans=min(ans,(a+kl)/c1[i]*(b+kl));
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}