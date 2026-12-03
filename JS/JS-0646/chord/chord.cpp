#include<bits/stdc++.h>

using namespace std;
using ll = long long;

int a,b;

ll calc(int d){
	ll x=1LL*(a+d-1)/d*d-a;
	ll na=a+x,nb=b+x;
	return na*nb/d;
}

void _main(){
	scanf("%d%d",&a,&b);
	if(a>b)
		swap(a,b);
	if(a==b){
		printf("%d\n",a);
		return;
	}
	ll ans=0x3f3f3f3f3f3f3f3f;
	int delta=b-a;
	for(int i=1;1LL*i*i<=delta;i++) if(delta%i==0)
		ans=min({ans,calc(i),calc(delta/i)});
	printf("%lld\n",ans);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
		_main();
	return 0;
}