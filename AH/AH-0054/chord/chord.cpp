#include<bits/stdc++.h>
using namespace std;
void in(int &x){
	x=0;int f=1;char c=getchar();
	while((c<'0'||c>'9')&&c!='-')c=getchar();
	if(c=='-')f=-1,c=getchar();
	while(c>='0'&&c<='9')x=x*10+c-'0',c=getchar();
	x*=f;
}
int id,T,a,b,d;
long long ans;
void chkmn(long long i){
	long long c=(a-1)/i*i+i;
	ans=min(ans,(c+d)*c/i);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	in(id);in(T);
	while(T--){
		in(a);in(b);
		if(a>b)swap(a,b);
		if(a==b){
			printf("%d\n",a);
			continue;
		}
		d=b-a;
		ans=2e18;
		for(int i=1;i*i<=d;i++){
			if(d%i==0){chkmn(i);chkmn(d/i);}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
/*
O(T*sqrt(|S|))
*/