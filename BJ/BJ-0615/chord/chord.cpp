#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){
	if(b>a)swap(a,b);
	if(a%b==0)return b;
	return gcd(b,a%b);
}
long long lcm(long long a,long long b){
	long long x=gcd(a,b);
	return a*b/x;
}
vector<int>p;
bitset<1000000005>bs;
long long solve(long long a,long long x){
	vector<int>v;
	long long ans=0;
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			if(i>a){
				ans=i+x;
				break;
			}
			v.push_back(i);
		}
	}
	if(ans)return ans;
	for(int i=v.size()-1;i>=0;i--)if(x/v[i]>a){
		ans=x/v[i]+x;
		break;
	}
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	//for(int i=2;i<=1e5;i++){
//		if(!bs[i])p.push_back(i);
	//	for(int j=0;j<int(p.size());j++){
		//	if(1ll*i*p[j]>1e7)break;
			//bs[i*p[j]]=1;
			//if(i%p[j]==0)break;
		//}
//	}
	while(t--){
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		if(b%a==0)printf("%lld\n",b);
		else if(b-a==1)printf("%lld\n",a*b);
		else if(a<=b/2){
			printf("%lld\n",solve(a,b-a));
		}
		else{
			printf("%lld\n",min(lcm(a,b),min(lcm(a+b-a-1,b+b-a-1),min(lcm(a+1,b+1),lcm(a+b-a,b+b-a)))));
		}
	}
	return 0;
}