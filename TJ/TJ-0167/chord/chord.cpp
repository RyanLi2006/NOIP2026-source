#include<bits/stdc++.h>
using namespace std;
long long gcd(long long x,long long y){
	if(!y) return x;
	else return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	long long taskid,t;
	cin>>taskid>>t;
	while(t--){
		long long x,y;
		cin>>x>>y;
		if(x==y){
			cout<<x<<"\n";
			continue;
		}
		if(x<y){
			swap(x,y);
		}
		long long ans=1e18;
		for(long long i=1;i*i<=(x-y);i++){
			if((x-y)%i==0){
				if(x%i==0){
					ans=min(ans,x/gcd(x,y)*y);
				}
				else{
					long long k=i-(x%i);
					ans=min(ans,(x+k)/gcd(x+k,y+k)*(y+k));
				}
				if(x%((x-y)/i)==0){
					ans=min(ans,x/gcd(x,y)*y);
				}
				else{
					long long k=((x-y)/i)-(x%((x-y)/i));
					ans=min(ans,(x+k)/gcd(x+k,y+k)*(y+k));
				}
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
