//10:30开始开t3 主要t2写不下去了 先看看别的题
//性质a：直接全排列 b：状压枚举0的位置然后分治
//引出思考：a有值和是0有什么区别？
//好像想出来了（有点小激动） 算下复杂度 开个bitset来状压 应该不是很离谱 写写看
//请输入文本 


//update: 12:45想出了一个疑似正解的思路
//哈哈哈哈哈哈哈哈哈气笑了 
#include<bits/stdc++.h>
using namespace std;
const int MOD=1e9+7;
using ll=long long;
int a[5005],ans;
vector<int> stat;
ll qpow(ll a,ll b) {
	ll ans=1;
	while(b) {
	if(b&1) ans=ans*a%MOD;
	b>>=1;
	cout<<a<<" "; 
	a=a*a%MOD;
	cout<<ans<<" "<<a<<" ";
	}
	return ans;
}
int c,t,n,p;
void solve1(){
	for(int i=1;i<=t;i++) {
		cin>>n>>p;
		for(int j=1;j<=n;j++) cin>>a[i];
		
	}
}
void solve2(){
		for(int i=1;i<=t;i++) {
		cin>>n>>p;
		for(int j=1;j<=n;j++) cin>>a[i];
	}
}
void solve4(){
	for(int i=1;i<=t;i++) {
		cin>>n>>p;
		for(int j=1;j<=n;j++) {
			cin>>a[i];
			if(a[i]!=0) stat.push_back(i);
		}
		
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); 
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	if((c>=1&&c<=11)||(c>=17&&c<=19)||(c>=24&&c<=25)) solve1();//BF
	else if(c==12||c==13||c==20||c==21) solve2();//B
	else if(c==14) solve3();//c
	else if(c==22||c==23) solve4();//d
} 
