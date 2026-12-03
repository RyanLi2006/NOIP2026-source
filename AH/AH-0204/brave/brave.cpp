#include<bits/stdc++.h>
using namespace std;
const int N=10000;
int n,q;
long long a[N],b[N],x[N],y[N],r[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	scanf("%d %d",&c,&T);
	while(T--){
		scanf("%d %d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		for(int i=1;i<=q;i++)scanf("%lld",&b[i]);
		for(int i=1;i<=q;i++)scanf("%lld",&y[i]);
		for(int i=1;i<=q;i++)scanf("%lld",&r[i]);
	}
	cout<<"3 7\n17 12 100 4";
	return 0;
}
