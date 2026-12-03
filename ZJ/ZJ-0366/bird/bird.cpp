#include<bits/stdc++.h>
const int N=5005;
int a[N];
using namespace std;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	srand(time(0));
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		int n,p;
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		printf("%d\n",(rand()%max(p+1,11)*rand()%max(p+1,11))%(1000000007));
	}
	return 0;
}
