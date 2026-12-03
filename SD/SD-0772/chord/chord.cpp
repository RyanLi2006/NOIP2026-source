#include<bits/stdc++.h>
using namespace std;
#define ll long long
int QWQ,t,a,b;
ll Gcd (int A,int B) {
	if (B==0) return A;
	return Gcd(B,A%B);
}
ll GCD (int A,int B) {
	if (A<B) swap(A,B);
	return Gcd(A,B);
}
ll LCA (int A,int B) {
	return 1ll*A/GCD(A,B)*B;
}
void update (int qwq,ll &ans) {
	int num1=(a+qwq-1)/qwq,num2=(b+qwq-1)/qwq;
	ans=min(ans,1ll*num1*num2*qwq);
}
void solve () {
	scanf("%d%d",&a,&b);
	if (a==b) {
		printf("%d\n",a);
		return;
	}
	if (a>b) swap(a,b);
	int c=b-a;
	ll ans=LCA(a,b);
	for (int qwq=1;qwq*qwq<=c;qwq++) if (c%qwq==0) {
		update(qwq,ans);
		update(c/qwq,ans);
	}
	printf("%lld\n",ans);
}
int main () {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&QWQ,&t);
	while (t--) {
		solve();
	}
	return 0;
}
/*
big#Surprise@26
8:36开始 (6/270)
a<=b
设c=b-a
那么可以让a变成c的倍数 b变成c的倍数
8:46出思路 (16/270) 
8:50写完 (20/270) 

hack:
0 1
3 11
ans:12
差为8 但是可以让a和b都是4的倍数
t<=100 所以不可能是O(t log a)的做法(雾
枚举c的约数 
8:57调完 (27/270) 
9:02拍上了 (32/270) 
*/
