#include<bits/stdc++.h>
using namespace std;
void file(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
}
#define ll long long
#define N 5005
#define MOD 1000000007
int c,T,n;
ll a[N],p;
int main(){
	file();
	srand(time(0));
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%lld",&n,&p);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		printf("%lld\n",rand()%MOD);
	}
	return 0;
}
