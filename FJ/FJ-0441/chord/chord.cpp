#include<iostream>
#include<cmath>
using namespace std;
const int N=1e5+5;
long long prime[N];
bool flag[N];
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	int tot=0;
	prime[++tot]=1;
	for(int i=2;i<=100000;i++){
		if(!flag[i]){
			prime[++tot]=i;
			for(int j=1;i*j<=100000;j++)flag[i*j]=1;
		}
	}
	while(t--){
		long long a,b;
		cin>>a>>b;
		long long dis=abs(a-b);
		if(dis==0){
			cout<<a<<'\n';
			continue;
		}
		long long ans=a*b;
		for(int i=1;i<=tot;i++){
			long long k=prime[i];
			if(k>dis)break;
			if(!(dis%k)){
				long long k2=dis/k;
				long long x=ceil(a*1.0/k)*k-a;
				ans=min(ans,(a+x)/k*(b+x));
				long long x2=ceil(a*1.0/k2)*k2-a;
				ans=min(ans,(a+x2)/k2*(b+x2));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
