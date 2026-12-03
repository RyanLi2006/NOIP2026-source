#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int ans=0,v=0,num=0;
int x,y;
void work(int d){
	int A=(d-x%d)%d;
	int B=(d-y%d)%d;
	// cout<<A<<" "<<B<<"\n";
	if(A!=B)return;
	int mi=(x+A)*(y+B)/d;
	ans=min(ans,mi);
	if(ans==mi)num=d;
}
void _main(){
	cin>>x>>y;
	if(x>y)swap(x,y);
	if(x==y){
		cout<<x<<"\n";
		return;
	}
	int d=y-x;
	ans=x*y;
	for(int i=1;i*i<=d;i++){
		if((d%i!=0))continue;
		int A=d/i;
		// cout<<y+A<<" "<<x+A<<"\n";
		if(A>=x&&(y+A-x)%A==0)ans=min(ans,(y+A-x));
		work(A);
		A=i;
		// cout<<y+A<<" "<<x+A<<"\n";
		if(A>=x&&(y+A-x)%A==0)ans=min(ans,(y+A-x));
		work(A);
	}
	// for(int i=1;i<=1e8;i++){
	// 	work(i);
	// }
	// cout<<ans<<"\n";
	// work(10000);
	cout<<ans<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,q;
	cin>>c>>q;
	while(q--)_main();
	return 0;
}
/*
min(lcm)->max(gcd)

枚举 gcd，然后特判一下 x,y 本身为 gcd 的情况，然后做完了

y+d==x*num+d*num

欸欸欸不会要 exgcd 吧

ax+by=gcd(a,b);

等下我想一下

哦神秘小奥就是 差倍

找一下差的因子就行了，滚木
*/