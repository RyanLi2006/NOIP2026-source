#include<bits/stdc++.h>
using namespace std;
//big#Surprise@26
//辗转相除？ 
// 4 13 有问题  解决 
//13 10 有问题  解决 
//398999 1198999 有问题 ？？？？？？？？？？？？？？？？？为什么样例8没有解析  解决 
/*398999+1001
错误原因 只考虑了2倍的关系 
*/

//到底用不用辗转相除 
//应该没问题了吧？
//999990000 1000000000 有问题。。  解决 
//k(原x):使x为y的倍数 
long long a,b,csdbh,n,x,y,k,m,jl=1;;
void zzxc(long long bcs,long long cs){
//	cout<<bcs<<" "<<cs<<" "<<x<<" "<<y<<endl;//记得删  
	if(bcs%cs==0){//被除数/除数==商。。。。0 
		cout<<x/cs*y/cs*cs*jl<<endl;
	}

	else zzxc(cs,bcs%cs);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>csdbh>>n;
	for(int ppp=1;ppp<=n;ppp++){
		cin>>a>>b;
		bool loveccf=0;
		jl=1;
		while(loveccf==0){
		//	cout<<a<<" "<<b;
			if(a%10==0&&b%10==0){
				a=a/10,b=b/10;
				jl=jl*10;
			}else{
				loveccf=1;
			}
		
		} loveccf=0;
		
		if(a>b){
			x=a,y=b;
		//		zzxc(a,b);
			
		}
		else{
			x=b,y=a;
	//		zzxc(b,a); 
		
		}
		if(a==1||b==1){
			cout<<a*b*jl<<endl;
			continue;
		}
		if((a-b)==1||(b-a)==1){
			cout<<a*b*jl<<endl;
			continue;
		}
		if(a==b){
			cout<<b*jl<<endl;
			continue;
		}
		if(x%y==0){
			cout<<x*jl<<endl;
			continue;
		}
		
		//__________________________________我是分割线 
		
		long long k;
		k=x-y;
		if(k>=y){
			if(k/y==1){
				x=x+k-y;
				y=k;
				zzxc(x,y);
			}else{
				for(int i=k/y;i>=1;i--){
					if(k%i!=0||(x+k/i-y)%(k/i)!=0)
						continue;
					else{
						x=x+k/i-y;
						y=k/i;
						zzxc(x,y);
						break;
					}
				}
				continue;
			}
			
		}else{
			x=x+((y/k+1)*k-y);
			y=(y/k+1)*k;
			zzxc(x,y);
		}
		
	}
	
	
	return 0;
} /*0 4
 1 1
 1000 1
 4 13
 999 1000*/
 /*0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000*/
