#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10;
long long mod=1e9+7;
long long quk(long long b,long long x){
	long long t=1;
	while(x){
		if(x&1){
			t=(t*b)%mod;
		}
		b=(b*b)%mod;
		x/=2;
	}
	return t%mod;
}
int a[N];
int n;
long long p;
int b[N];
long long s=0;
long long sum=0;
void dfs1(int idx){
	if(idx>n){
		s=0;
		for(int i=1;i<=n;i++){
			s+=b[i];
		}
		sum=(sum+quk(p,s))%mod;
		return;
	}
	if(a[idx]==0){
		bool f=1;
		for(int i=1;i<idx;i++){
			if(b[i]==idx) f=0;
		}
		if(f){
			b[idx]=0;
			dfs1(idx+1);
		}
	}
	for(int i=1;i<=n;i++){
		if(i<idx&&b[i]==0&&i!=idx){
			continue;
		}
		if(i<idx&&b[i]==idx) continue;
		b[idx]=i;
		dfs1(idx+1);
	}
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopan("bird.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		sum=0;
		scanf("%d%lld",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%d",a+i);
			s+=a[i];
		}
		sum+=quk(p,s);
		for(int i=1;i<=n;i++){
			b[i]=a[i];
		}
		dfs1(1);
		cout<<sum<<"\n";
	}
	
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
