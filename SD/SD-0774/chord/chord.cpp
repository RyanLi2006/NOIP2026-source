#include<bits/stdc++.h>
using namespace std;

typedef long long i64;
typedef pair<int,int> pii;

i64 a,b;
void Solve(){
	scanf("%lld%lld",&a,&b);
	if(a==b){
		printf("%lld\n",a);
		return;
	}
	if(a<b)swap(a,b);
	i64 dist=a-b;
	vector<i64> seq;
	for(int i=1;i*i<=dist;i++){
		if(dist%i==0){
			seq.push_back(i);
			seq.push_back(dist/i);
		}
	}
	i64 ans=0x7fffffffffffffff;
	for(auto i:seq){
		i64 x=i-a%i;
		if(x==i)x=0;
		ans=min(ans,(a+x)*(b+x)/i);
	}
	printf("%lld\n",ans);
}

int cid,T;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&cid,&T);
	while(T--){
		Solve();
	}
	return 0;
}

