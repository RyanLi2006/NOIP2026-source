#include<bits/stdc++.h>
using namespace std;int c,t,a,b,T;long long ans;
void dfs(long long x){
	long long w=x-a%x,a1,b1;if(w==x)w=0;
	a1=a+w,b1=b+w;ans=min(ans,a1*b1/x);
}int main(){
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);while(t--){
		scanf("%d%d",&a,&b);ans=1e18;
		if(a==b){printf("%d\n",a);continue;}
		if(a>b)swap(a,b);T=b-a;
		for(int i=1;i*i<=T;i++)if(T%i==0){
			dfs(i);if(i*i!=T)dfs(T/i);
		}printf("%lld\n",ans);
	}
	return 0;
}//big#Surprise@26

