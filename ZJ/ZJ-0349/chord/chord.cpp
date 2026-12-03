#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,a,b,cha,cnt,prime[40000];
vector<ll>v1;
vector<ll>v2;
bool flag;
void pre(){
	for(int i=2;i<=400000;i++){
		bool flag=0;
		for(int j=1;j<=cnt;j++){
			if(i%prime[j]==0){
				flag=1;
				break;
			}
			if(prime[j]*prime[j]>i)break;
		}
		if(!flag)prime[++cnt]=i;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	pre();
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b==a || b%a==0){
			cout<<b<<endl;
			continue;
		}
		if(b-a==1){
			cout<<a*b<<endl;
			continue;
		}
		flag=0;
		cha=b-a;
		v1.clear();
		v2.clear();
		cnt=1;
		if(cha<a){
			cout<<a*b/__gcd(a,b)<<endl;
			continue;
		}
		while(cha>=prime[cnt]*prime[cnt] && cha>a){
			if(cha%prime[cnt]==0){
				v1.push_back(prime[cnt]);
				cha/=prime[cnt];
			}
			else cnt++;
		}
		if(cha==b-a)v2.push_back(cha);
		else{
			for(auto i:v1){
				cha*=i;
				v2.push_back(cha);
			}
		}
		for(auto i:v2){
			if((b+i-a)%i==0 && b+i-a>b){
				flag=1;
				cout<<b+i-a<<endl;
				break;
			}
		}
		if(!flag)cout<<a*b/__gcd(a,b)<<endl;
	}
	/*
	唉我失败了
	估分15/20个点，大概率会被多测击败 
	不是我考一半流鼻血是什么意思！ 
	*/
	return 0;
}
