#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
int d;
void solve1(){
	//枚举所有因数 
//cerr<<"d="<<d<<"\n";
	vector<int>facts;
	for(int i=1;i*i<=d;i++){
		if(d%i==0){
			facts.push_back(i);
			if(i*i!=d)facts.push_back(d/i);
		}
	}
	sort(facts.begin(),facts.end());
	//二分求>=a的最小因子f 
	int L=1,R=facts.size(),mid,ans=-1;
	while(L<=R){
		mid=(L+R)>>1;
//cerr<<"L:"<<L<<" R:"<<R<<" Val_mid="<<facts[mid-1]<<"\n"<<a<<"\n";
		if(facts[mid-1]>=a){//保存答案，看看有没有更小的 
			ans=facts[mid-1];
			R=mid-1; 
		}else{//只能找更大的 
			L=mid+1;
		}
	}
	if(~ans){//找到答案，更新a和b的值 
		a=ans;
		b=d+ans;
	}//否则说明不要再加了，不合算
//cerr<<ans<<"\n"<<a<<" "<<b<<"\n";
}
void solve2(){
	//二分求最小的倍率k 
	int L=1,R=1e9,mid,ans=1;
	while(L<=R){
		mid=(L+R)>>1;
		if(mid*d>=a){//满足要求，寻找有没有更小的k 
			ans=mid;
			R=mid-1;
		}else{//不合，找更大的k 
			L=mid+1;
		}
	}
	a=ans*d;
	b=d+a;
}
void solve(){
	cin>>a>>b;
	if(a>b){
		a=a^b;
		b=a^b;
		a=a^b;
	}
	d=b-a;
	if(a<=b-a)solve1();
	else if(a!=b)solve2();
//cerr<<a<<" "<<__gcd(a,b)<<" "<<b<<"\n";
	cout<<a/__gcd(a,b)*b<<"\n";
	return; 
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,_;
	cin>>c>>_;
	while(_--)solve();
	return 0;
}
/*
即求lcm(a+x,b+x)的min 
ans_min=[(a+x)(b+x)/gcd(a+x,b+x)]_min
不妨设a<=b
能否证明当(a+x)|(b+x)时ans取min？
当(a+x)|(b+x)时，即(a+x)|(b+x-a-x)
等价于(a+x)|(b-a)
由于b-a为定值，即找到最小的x，使得(a+x)|(b-a)
由于x>=0，考虑二分
列举(b-a)所有的因数，然后二分求出第一个>=a的值作为a+x
b+x=(b-a)+(a+x)，然后求lcm(a+x,b+x)即可
列举因数时间复杂度O(sqrt(b-a))~O(sqrt(n))
总时间复杂度为O(t*sqrt(n)*log(n))=O(100*31623*30)=O(94,869,000)<O(1e8) 
问题转化为证明当且仅当(a+x)|(b+x)时取到min 
首先，如果能够取到x>0那么必然当(a+x)|(b+x)时ans取min
问题转化为当a>b-a时的情况，此时必然不存在(a+x)|(b-a)
即需要寻找gcd(a+x,b+x)=gcd(a+x,b-a)最大的情况
由于a+x>b-a，则令gcd(a+x,b-a)=b-a，即b-a|a+x
所以只需要找到最小的正整数k使得a+x=k(b-a)
仍然可以二分k，范围[1,1e9] 
*/
