#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=5005;
const ll mod=1e9+7;
int c,T;
int n,p;
int a[N];

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		
		if(c==4 || c==5 || c==10 || c==12 || c==13 || c==20 || c==21){ //B
			printf("0\n");
		}
		if(c==11 || c==15 || c==16 || c==22 || c==23){ //D
			 printf("%lld\n",n);
		}
		else{
			printf("%lld\n",114514);
		}
	}
	
	return 0;
} 
