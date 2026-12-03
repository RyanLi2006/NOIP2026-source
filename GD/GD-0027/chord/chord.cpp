#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll inf=4e18;
int c,t,a,b,d;ll ans;
void ck(int x){
	ans=min(ans,(ll)((a+x-1)/x)*((b+x-1)/x)*x);
}
void solve(){
	scanf("%d%d",&a,&b);
	if(a==b) printf("%d\n",a);
	else{
		d=abs(a-b),ans=inf;
		for(int i=1;i*i<=d;i++)
			if(d%i==0){
				ck(i);
				if(i*i!=d) ck(d/i);
			}
		printf("%lld\n",ans);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--) solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000
*/
