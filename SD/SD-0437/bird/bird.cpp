#include<bits/stdc++.h>
using namespace std;
const int N=1e7+5;
int cc,t,n,p,a[N];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&cc,&t);
	while(t--){
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		printf("%d",pow(2,n));
	}
	return 0;
}
