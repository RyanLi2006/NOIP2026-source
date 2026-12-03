#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll a,b;
ll cha,sheng;
ll pre_ans,ans;
ll zhi[1000007]={0,1,2,3};
ll idx=3;

void mp(){
	for(int i=5;i<10002;i++){
		if(i%2==0) continue;
		bool flag=true;
//		cout<<i<<endl;
		for(int j=2;j<(i/2);j++){
			if((i%j)==0){
//				cout<<j<<" "<<i%j<<" ";
				flag=false;
				break;
			}
			
		}
//		cout<<endl<<endl;
		if(flag){
			zhi[++idx]=i;
		}
	}
	return;
}

void init(){
	cha=0,sheng=0,pre_ans=0,ans=0;
	if(a<b) swap(a,b);
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	mp();
//	cout<<zhi[idx]<<endl;
//	for(int i=1;i<=idx;i++) cout<<zhi[i]<<" ";
//	cout<<398999+1001<<" "<<1198999+1001<<endl;
	while(t--){
		cin>>a>>b;
		init();
//		cout<<a<<" "<<b<<"\n";
		if(a==b) cout<<a<<"\n";
		else if((a-b)==1) cout<<a*b<<"\n";
		else if(a%b==0) cout<<a<<"\n";//倍数再加一定会更大 
		else if((a-b)>b){//绝对非倍数，没有等于号了 
			cha=a-b;
//			cout<<cha<<endl;
			bool flag=false;
			for(int i=1;i<=idx;i++){
//				cout<<(zhi[i]+a)%(zhi[i]+b)<<endl;
				if((zhi[i]+a)%(zhi[i]+b)==0){
					cout<<a+zhi[i]<<"\n";
					flag=true;
					break;
				}
			}
			if(!flag){
				for(int i=1;i<cha;i++){
					if((i+a)%(i+b)==0){
						cout<<a+i<<"\n";
						break;
					}
				}
			}
		}else{//直接找最小公倍数 
			for(ll i=2;i<=a;i++){
				for(ll j=2;j<=i;j++){
					if((a*j)==(b*i)) cout<<a*j<<"\n";
					break;
				}
			}
		}
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
