#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=1e5+10;
LL a,b;
LL yinshu(LL x,LL b){
	LL mn=2e18;
	for(int i=2;i<=x/i;i++){
		if(x%i==0){
			if(x/i<b)break;
			mn=min(mn,x/i);
		}
	}
	return mn;
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		LL num=a-b;  //两数的差值
		if(num<b){
			cout<<(LL)num*((a+num-1)/num)*((b+num-1)/num)<<'\n';
		}
		else{
//			cout<<"else:";
			num=min(num,yinshu(num,b));
			cout<<a+num-b<<'\n';
		}
	}
	return 0;
} 
