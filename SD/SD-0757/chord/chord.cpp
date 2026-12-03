#include<bits/stdc++.h>
using namespace std;
void solve(){
	int a,b;
	scanf("%d%d",&a,&b);
	if(a<b){
		swap(a,b);
	}
	int c=a-b;
	if(c==0){
		printf("%d\n",a);
		return ;
	}
	long long ans=1ll*a*b;
	for(int i=1;i*i<=c;i++)if(c%i==0){
		int x=i;
		int d=((a-1)/x+1)*x;
		int e=((b-1)/x+1)*x;
		ans=min(ans,1ll*d*e/x);
		x=c/i;
		d=((a-1)/x+1)*x;
		e=((b-1)/x+1)*x;
		ans=min(ans,1ll*d*e/x);
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		solve();
	}
	return 0;
}
