#include<bits/stdc++.h>
using namespace std;
const int N=5005;
int c,t,n,p,a[N];
void solve(){
	scanf("%d%d",&n,&p);
	for(int i=1;i<=n;i++)scanf("%d",a+i);
	printf("%d\n",n);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)solve();
	return 0;
}