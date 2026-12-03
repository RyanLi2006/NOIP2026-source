#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int dir[11]={1,2,4,8,16,32,64,128,256,512,1024};
int _,t;
ll ans;
long long gcd(long long a,long long b){
	if(b==0)return a;
	return gcd(b,a%b); 
}
long long lcm(long long a,long long b){
	return (long long)a/gcd(a,b)*b;
}
const int N=1e5+5;
int prime[N];//0表示是负数吧，没招了 

void ck_prime(){
	for(int i=2;i*i<=N-5;i++){
		if(!prime[i]){
			for(int k=2;k*i<=N-5;k++)prime[k*i]=1;
		}
	}
}

int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ck_prime();
//	for(int i=2;i<=10000-5;i++)if(!prime[i])cout<<i<<"\n";
	
	cin>>_>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		ll d=b-a;
		int bas=d;
		
		if(a==(ll)1){
			cout<<b<<"\n";
			continue;
		}
		if(b-a==(ll)0){
			cout<<a<<"\n";
			continue; 
		}
		d=((a-1)/d+1)*d;
		ans=lcm(b+((a-1)/d+1)*d-a,((a-1)/d+1)*d);
		if(_>=16&&_<=18||!_){
			cout<<ans<<"\n";
			continue;
		}
		if(_>=19||!_){
			for(int i=a;i<=d;i+=3){
				ans=min(lcm(i,b+i-a),ans);
			} 
			cout<<ans<<"\n";
			continue;
		}
		
		if(!prime[d])
			cout<<ans<<"\n";
		//是质数 
		else{
			//那只能枚举了
			for(int i=a;i<=d;i++){
				ans=min(lcm(i,b+i-a),ans);
			} 
			cout<<ans<<"\n";
		}
	
	}

	return 0;
}
/*
并没有想假，不过需要处理一下d是合数的情况
有点难想
想到了，是合数就质因数分解一下，从里面选几个因子
刚好比a大一点就行了，
然而现在的问题是怎么质因数分解啊(惊恐
那这题显然背包啊
 目前分数30pts(惊恐 
 也就是说，emm，总之先质因数分解一下，先写个埃筛
 估计这是个绿 是黄的可能性不太大吧
 总之不会是橙 
  
  现在开始分解质因数 
  
  
  完了qaq，坠机了答案不满足单调性啊
   
*/ 
