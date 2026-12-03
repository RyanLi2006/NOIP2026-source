#include <bits/stdc++.h>
using namespace std;
const int maxn = 1e3+5;
long long a,b;
int prime[maxn],cnt=0;
void check(){
	bool vis[maxn]={};
	vis[1]=true;
	for(int i=2;i<=1000;i++){
		if(!vis[i]){
			prime[++cnt]=i;
			for(int k=2;k*i<=1000;k++) vis[k*i]=true;
		}
	}
	return;
}
vector<int> zys;
vector<long long> ys;
void node(long long x){
	zys.clear();
	ys.clear();
	long long tmp=x;
	for(int i=1;i<=cnt;i++){
		if(prime[i]>sqrt(x)||tmp==1) break;
		while(tmp%prime[i]==0){
			tmp/=prime[i];
			zys.push_back(prime[i]);
		}
	}
	if(tmp>1) zys.push_back(tmp);
	int last=0;
	ys.push_back(1);
	for(int i=0;i<zys.size();i++){
		long long s=ys.size();
		if(i==0){
			ys.push_back(1ll*zys[i]);
			last=1;
			continue;
		}
		if(zys[i]==zys[i-1]){
			for(int j=last;j<s;j++){
				long long cmp=ys[j];
				cmp=cmp*zys[i];
				ys.push_back(cmp);
			}
		}
		else{
			for(int j=0;j<s;j++){
				long long cmp=ys[j];
				cmp=cmp*zys[i];
				ys.push_back(cmp);
			}
		}
		last=s;
	}
	sort(ys.begin(),ys.end());
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	check();
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		long long tmp=b-a,ans;
		if(tmp==0){
			printf("%lld\n",a);
			continue;
		}
		if(a>tmp){
			long long sum=a/tmp;
			if(a%tmp!=0) sum++;
			tmp=tmp*sum,tmp=tmp-a;
			a+=tmp,b+=tmp;
			ans=__gcd(a,b);
			ans=a/ans*b;
		}
		else{
			node(tmp);
			for(int i=0;i<ys.size();i++){
				if(a<=ys[i]){
					long long cha=ys[i]-a;
					ans=b+cha;
					break;
				}
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
