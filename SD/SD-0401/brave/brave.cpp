#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
long long b,y,r;
void f(vector<int> a,vector<int> x){
	map<long long,int> m;
	for(int j=1;j<=n;j++) m[x[j]]=j;
	int d=1,sum=0;
	for(long long l=1;l<=r;l++){
		if(y>x[n]&&d==1) break;
		if(y<x[1]&&d==-1) break;
		if(sum==n) break;
		y+=d;
		if(m[y]!=0){
			if(b>=a[m[y]]) b+=a[m[y]],m[y]=0,sum++;
			else d=0-d;
		}
	}
	cout<<b<<" ";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int l=1;l<=t;l++){
		scanf("%d%d",&n,&q);
		vector<int> a(n+1,0),x(n+1,0);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		for(int i=1;i<=n;i++) scanf("%d",&x[i]);
		for(int i=1;i<=q;i++){
			scanf("%lld%lld%lld",&b,&y,&r);
			f(a,x);
		}
		cout<<"\n";
	}
	return 0;
}
