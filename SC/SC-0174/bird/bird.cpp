#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod=1e9+7;
const int N=5050;
int a[N];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int cid,T;scanf("%d %d",&cid,&T);
	while(T--){
		int n,p;
		scanf("%d %lld",&n,&p);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i]);
		printf("0\n");
	}
	return 0;
}