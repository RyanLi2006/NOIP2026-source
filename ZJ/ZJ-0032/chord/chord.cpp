#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll minn;
void ganshiqing(int a,int b,int gc){
	int x=gc-a%gc;if(x==gc)x=0;
	minn=min(minn,1ll*(a+x)*(b+x)/gc);
	return;
}
void solve(){
	int a,b;scanf("%d%d",&a,&b);minn=1ll*a*b;
	int chazhi=abs(a-b);
	if(chazhi==0){
		printf("%d\n",a);
		return;
	}
	for(int gc=1;gc<=sqrt(chazhi);gc++){
		if(chazhi%gc==0){
			ganshiqing(a,b,gc);
			ganshiqing(a,b,chazhi/gc);
		}
	}
	printf("%lld\n",minn);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int Ceshidian,T;scanf("%d%d",&Ceshidian,&T);
	while(T--)solve();
	return 0;
}
