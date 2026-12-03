#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF=1e18;
int read(){
	char ch=getchar();
	while(!isdigit(ch)) ch=getchar();
	int x=0;
	while(isdigit(ch)) x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return x;
}
void put(int x){
	if(x>9) put(x/10);
	putchar((x%10)^48);
}
int c,T; 
void solve(){
	int a,b;scanf("%d%d",&a,&b);
	if(a==b){printf("%d\n",a);return;}
	int c=abs(a-b);
	ll ans=INF;
	for(int i=1;i*i<=c;i++){
		if(c%i==0){
			ans=min(ans,(ll)((a-1)/i+1)*((b-1)/i+1)*i);
			int j=c/i;
			ans=min(ans,(ll)((a-1)/j+1)*((b-1)/j+1)*j);
		}
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--) solve();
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
*/
