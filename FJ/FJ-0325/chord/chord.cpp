#include<bits/stdc++.h>
#define int long long
const int N=4e5;
using namespace std;
int gcd(int a,int b){
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
}
int Lca(int a,int b){
	return a/gcd(a,b)*b;
}
int cnt,ans,ans_1,ans_2;
int p[N];
void Prime(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i!=0) continue;
		p[++cnt]=i;
		if(i*i!=x){
			p[++cnt]=x/i;
		}
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	scanf("%lld%lld",&C,&T);
	while(T--){
		int a,b;
		cnt=0,ans=0,ans_1=0,ans_2=1e18;
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		ans_1=Lca(a,b);
		int x=b-a;
		Prime(x);
		p[++cnt]=x;
		for(int i=1;i<=cnt;i++){
			int t=p[i];
			if(t==0){
				ans_2=a;
			}else if(a%t==0){
				ans_2=ans_1;
			}else{
				ans_2=min(ans_2,t*(a/t+1)*(b/t+1));
			}
		}
		
		ans=min(ans_1,ans_2);
		printf("%lld\n",ans); 
	}
	
	
}
