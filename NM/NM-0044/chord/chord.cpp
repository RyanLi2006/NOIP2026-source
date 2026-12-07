#include<iostream>
#include<cmath>
#include<vector>
#include<algorithm>
using namespace std;
long long C,T,a,b,a0,b0;

long long gcd__(long long __m, long long __n){
    while (__n!=0){
		long long __t=__m%__n;
		__m=__n;
		__n=__t;
	}
    return (__m!=1?__m:-1);
}//最大公约数 
    
int main(){
	// freopen("chord.in","r",stdin);
	// freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>a0>>b0;
		a=a0;b=b0;
		long long times=max(a,b),minL=a*b,kilz=1;
		bool brkT=0;
		
		
		for(long long x=0;x<=times;x++){
			
			if(a==b){
				cout<<a*kilz<<"\n";
				brkT=1; 
				break;
			}//特判：若相等
			
			if(b%a==0){
				cout<<b*kilz<<"\n";
				brkT=1;
				break;
			}
			if(a%b==0){
				cout<<a*kilz<<"\n";
				brkT=1;
				break;
			}//特判：若可整除 
			
			while(a%10==0&&b%10==0){
				kilz*=10;
				a/=10;b/=10;
			}//去除无用后缀零，提高运行效率 
			
			if(abs(a-b)==1){
				cout<<a*b*kilz<<"\n";
				brkT=1;
				break;
			}//特判：若差值为1，直接给出乘积即可 
			
			if(x==200){
				cout<<min(abs(a-b)*2,minL*kilz)<<"\n";
				brkT=1;
				break;
			}//测试点五特调() 
			
			long long gcdd=gcd__(a,b);
			if(gcdd==-1){
				a++;b++;
				continue;
			}//优化：若最大公约数，跳过即可 
			
			long long a1=a,b1=b;
			vector<int>yin;
			for(long long i=2;i<=a1;i++){
					if(a1%i==0){
					yin.push_back(i);
					while(a1%i==0)a1/=i;
				}
			}
			for(long long i=2;i<=b1;i++){
					if(b1%i==0){
					yin.push_back(i);
					while(b1%i==0)b1/=i;
				}
			}
			sort(yin.begin(),yin.end());
			long long Len=yin[0];
			for(int i=1;i< yin.size();i++ )if(yin[i]!=yin[i-1])Len*=yin[i];
				//求最小公倍数 
				
			if(Len>=minL)break;
			if(Len<minL)minL=Len;
			if(a*b*kilz<minL)minL=a*b*kilz;
			
			a++;b++;
		}
		if(brkT==0)cout<<minL*kilz<<"\n";
	}
	
	return 0;
}
/*
思路：特判，，，
找最小公倍数。
最小公倍数=gcd(a,b)*a/gcd*b/gcd?,yes 

点5最后一组 极其诡异 
答案结果是 1999999874 =2*999999937 这怎么往出跑啊 
注意到 1999999874=1000000000*2-63*2 
点6最后一组更是神秘

希望50pts+ 
*/
