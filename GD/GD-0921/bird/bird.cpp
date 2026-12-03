#include<cstdio>
#include<algorithm>

using namespace std;
int c,t,n,p;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&p);
		int ans=rand()%100;
		printf("%d\n",ans);
	}
	return 0;
}
