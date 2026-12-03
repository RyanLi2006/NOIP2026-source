#include<bits/stdc++.h>
using namespace std;
#define int long long

int chk(int g,int a,int b){//考虑最小值，可以直接找下一个a的倍数
//如果此时gcd>g 即为g的倍数，那么答案会在更优的new gcd被优化 
	int a1=a-a%g,b1=b-b%g; 
	if(a1!=a)a1+=g;
	if(b1!=b)b1+=g;
	return a1/g*b1;
}
int a,b;
void fun(){
	cin>>a>>b;
	if(a<b)swap(a,b);
	if(a==b){cout<<a<<"\n";return;}
	int c=a-b,ans=8e18;
	for(int i = 1;i*i<=c;i++){
		if(c%i==0){//考虑最终的gcd为i,c/i时a,b可取的最小值 
			int ret1=chk(i,a,b);ans=min(ans,ret1);
			int ret2=chk(c/i,a,b);ans=min(ans,ret2);
		}
	}
	cout<<ans<<"\n";
} 
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--)fun();
	return 0;
}
