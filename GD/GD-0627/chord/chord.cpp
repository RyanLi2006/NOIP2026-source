#include<bits/stdc++.h>
using namespace std;
long long c,T,a,b;
long long gcd(long long u,long long v){
	if(v==0) return u;
	return gcd(v,u%v);
}
vector<long long> q;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a<b) swap(a,b);
		long long ans=a*b/gcd(a,b);
		if(b%(a-b)==0) cout<<a*b/(a-b)<<"\n";
		else if(b>a-b){
			long long cnt=b/(a-b)+1;
			long long x=cnt*(a-b)-b;
			ans=min(ans,(a+x)*(b+x)/(a-b));
			cout<<ans<<"\n";
		}
		else{
			q.clear();
			for(long long i=1;i*i<=a-b;++i){
				if((a-b)%i==0){
					q.push_back(i);
					if(i*i!=a-b) q.push_back((a-b)/i);
				}
			}
			for(int i=0;i<q.size();++i){
				if(b==q[i]) ans=min(ans,a);
				else if(b<q[i]){
					long long x=q[i]-b;
					ans=min(ans,(a+x)*(b+x)/q[i]);
				}
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
} 
