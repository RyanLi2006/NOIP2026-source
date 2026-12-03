#include<bits/stdc++.h>

using namespace std;

int c; //测试点编号（便于特判）
int t; //测试数据（多测多初始化）
long long a,b; //记录每一次测试中两个音每过多少秒响起一次 


int main(){

	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	
	
	//特判A：10~12{越延长最小公倍数只会越来越大，所以不应该延长}
	if(c==10||c==11||c==12){
		while(t--){
			cin>>a>>b;
			cout<<a*b<<endl;
		}
	} 
	//一般化通解[先尝试暴力（大概率过不了1e9)]
	else if(c==1 || c==2 || c==3 || c==4 || 
	c==5 || c==6 ||c==7||c==8||c==9){
		while(t--){
			cin>>a>>b;
			if(a>b){
				swap(a,b); //保证小的在前面便于分析 
			}
			if(b-a==1){ //符合特判A 
				cout<<a*b<<endl; 
				continue; //避免重复输出 
			}
			if(a==b){//两数直接相等了 
				cout<<a<<endl;
				continue; //避免重复输出 
			}
			if(b%a==0){ //两个数本身就整除 
				cout<<b<<endl; //再延长答案一定会大于b 
				continue; 
			}
			//无特殊性质（在满足b+x = t(a+x)的情况下需要b+x最小即x最小）

			long long ans = a*b; //最基本答案
			long long  x = 1; //从延长1秒开始尝试
			while(b+x<=a*b){ //不能超过最基本答案 
//long long tmp = (b+x)*(a+x)/ (my_gcd(a+x,b+x));
				if((b+x)%(a+x)==0){
					ans = b+x; //更新答案 
					break;
				}
				x++; //进一步尝试 
			}
			cout<<ans<<endl; 
		}
	}
	
	

	
	return 0;
}

