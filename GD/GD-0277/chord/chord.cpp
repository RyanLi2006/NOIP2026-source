#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1000006;
const int inf=0x3f3f3f3f3f3f3f3f;
int c,t;
int gcd(int x,int y){
	if(x<y)swap(x,y);
	if(x%y==0) return y;
	return gcd(y,x%y);
}
int lcm(int x,int y){
	int g=gcd(x,y);
	return x/g*y;
}
bool ip(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0) return false;
	}
	return true;
}
int a,b;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
	
		if(a<b) swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;	
		}
		else if(a<1000){
			int ans=inf;
			for(int x=0;x<=a;x++){
				int temp=lcm(a+x,b+x);
				ans=min(ans,temp);
			}
			cout<<ans<<"\n";
		} else if(a-b==1){
			cout<<a*b<<"\n";
		}else if(ip(a-b)){
			int d=a-b;
			if(a%d==0){
				cout<<a/d%b<<"\n";
			}else{
				int aa=(a+d)/d*d;
				int bb=b+(aa-a);
				cout<<lcm(aa,bb)<<"\n";
			}
		}else{
			int ans=inf;
			for(int g=1;g<=a-b;g++){
				if((a-b)%g!=0) continue;
				if(a%g==0){
					ans=min(ans,a/g*b);
				}else{
					int aa=(a+g)/g*g;
					int bb=b+(aa-a);
					ans=min(ans,aa/g*bb);
				}
			}
			cout<<ans<<"\n";
		}
	}
	
	return 0;
}
/*
lcm最小
猜测：倍数
a+x=k(b+x)
a+x=kb+kx
a-kb=(k-1)x
x=(a-kb)/k-1
x=(a-ka-(kb-ka))/(k-1)
x=(a(1-k)-k(b-a))/(k-1)
x=-a-k*(b-a)/(k-1)
设n(k-1)=b-a
x=-a-k*n
n最大,x最小 
先枚举试试？ 

寻找ans%u=ans%v=x
其中u=v+|b-a|
pu+x=qv+x

对于特殊性质
如果差为1，始终互质，输出a*b
如果差为质数，要么都是这个质数的倍数，要么始终互质
注意到，差不变
两个数的gcd，等价于差于较大数or较小数的gcd(1~100验证)
lcm=a*b/gcd 
差不变，变量只有一个
(a-b)%mg=0在1~100成立
 
90pts
枚举a-b的所有因数 
求解同余方程组？不会！
可能不需要？
假设选取了g((b-a)%g==0)
构造最小的(a+x)%g==0 
*/
