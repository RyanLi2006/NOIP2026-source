#include<bits/stdc++.h>
using namespace std;
int c,t; 
int a,b;
long long ans;
long long gcd(int x,int y){
	int r=1,cnt=2;
	while(x>=cnt&&y>=cnt){
		if(x%cnt==0&&y%cnt==0){
			r*=cnt;
			x/=cnt;
			y/=cnt;
		}
		else cnt++;
	}
	return r*x*y;
}
void solve(){
	scanf("%d%d",&a,&b);
	long long maxv=gcd(a,b);
	ans=maxv;
	//max(a+x,b+x)<=maxv
	for(int i=1;i<maxv-max(a,b);i++){
		long long cur=gcd(a+i,b+i);
		if(cur<ans) ans=cur;
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		solve();
	}
	return 0;
}
//±©Á¦,45·Ö 
