#include<bits/stdc++.h>
using namespace std;

typedef long long i64;
typedef pair<int,int> pii;
const int _MAXn=10;
const i64 _mod=1e9+7;

int n;
int num[_MAXn],seq[_MAXn];
i64 pwr[_MAXn];
void Solve(){
	scanf("%d%lld",&n,&pwr[0]);
	for(int i=1;i<=n;i++)scanf("%d",&num[i]);
	printf("%lld\n",0);
}

int cid,T;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&cid,&T);
	while(T--){
		Solve();
	}
	return 0;
}

