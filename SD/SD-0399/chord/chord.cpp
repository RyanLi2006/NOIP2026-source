#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,ans;
int pr[100009]={0,2,3},l=2,h[100009],num[100009],ret;
int zdgy(int a,int b){
	if(a>b)swap(a,b);
	if(b%a==0)return a;
	return zdgy(a,b%a);
}
int zxgb(int a,int b){
	return a*b/zdgy(a,b);
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	for(int i=5;i<=4e4;i+=2){
		 bool flag=1;
		 for(int j=1;j<=l;j++){
		 	if(i%pr[j]==0){
		 		flag=0;
		 		break;
			 }
		 }
		 if(flag){
		 	pr[++l]=i;
		 }
	}
	cin>>c>>t;
	while(t--){
		bool o=0;
		cin>>a>>b;
		if(b<a)swap(a,b);
		int cha=b-a;
		if(cha==1){
			cout<<zxgb(a,b)<<"\n";
			continue;
		}
		if(cha%a==0){
			cout<<b<<'\n';
			continue;
		}
		bool flag=1;
		for(int i=1;pr[i]*pr[i]<=cha;i++){
			if(cha%pr[i]==0){
				flag=0;
				break;
			}
		}
		if(flag){
			if(a%cha==0)cout<<zxgb(a,b)<<"\n";
			else{
				cout<<(zxgb((a/cha+1)*cha,(b/cha+1)*cha))<<"\n";
			} 
			continue;
		}
//		if(a%cha==0)cout<<zxgb(a,b)<<"\n";
//		else cout<<(zxgb((a/cha+1)*cha,(b/cha+1)*cha))<<"\n";
		if(cha/a==1){
			cout<<2*cha<<'\n';
			continue;
		}
		{
			ans=1e18+9;
			for(int i=0;i<=cha;i++){
				ans=min(ans,zxgb(a+i,b+i));
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
} 
/*
0 1
900000001 999999991

*/
/*
再见数论，
我猜了这么久的组合数学和简单贪心竟然都没有出， 
这是对我的惩罚吗 
*/ 
