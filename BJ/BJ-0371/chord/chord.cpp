#include<bits/stdc++.h>
using namespace std;
#define int LL
typedef long long LL;
const int inf=0x3f3f3f3f3f3f3f3f;
int c,t,a,b,x,ans,tot;
int d[100010],p[100010];
int check(int a,int b,int k){
	int bb=b;
	if(b%k!=0){
		bb=(b/k+1)*k;
		a+=bb-b;
	}
	return (a*bb)/k;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	std::ios::sync_with_stdio(false);
	cin.tie(nullptr);
	/*
	for(int i=2;i<=100000;i++){
		if(d[i]==0){
			p[++tot]=i;
			for(int j=2;i*j<=100000;j++){
				d[i*j]=1;
			}
		}
	}
	*/
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}else if(a==b){
			cout<<a<<"\n";
			continue;
		}
		x=b-a;
		ans=inf;	
		for(int i=1;i*i<=x;i++){
			if(x%i==0){
				ans=min(ans,check(a,b,i));
				ans=min(ans,check(a,b,x/i));
			}
		}
//		ans=min(ans,check(a,b,x+1));
		cout<<ans<<"\n";
		/*
		if(ans==inf){//x一定为质数
			if((b%x)!=0){
	//			b=b/x*x+x;
	//			a=a/x*x+x;
			}
	//		cout<<a*b/x<<"\n";
		}else{
			ans=min(ans,check(a,b,x));
			cout<<ans<<"\n";
		}
		*/
	}
	
	return 0;
}