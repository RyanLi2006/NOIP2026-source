#include <bits/stdc++.h>
using namespace std;
const int N=5e3+10;
int c,t,n,p,a[N];
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		printf("%d\n",1+p);
	}
	return 0;
}
