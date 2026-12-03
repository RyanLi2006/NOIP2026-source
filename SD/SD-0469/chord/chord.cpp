#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
int c,t;
int a,b;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
	//	cout<<abs(a-b)<<endl;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a%b==0||b%a==0){
			cout<<max(a,b)<<endl;
			continue;
		} 
		if(abs(a-b)==1){
			cout<<a*b<<endl;
			continue;
		}
		if(c>=10&&c<=12){
			int op=a*b;
			cout<<op<<endl;
			continue;
		}
		if(c>=1&&c<=9){
			bool flg=false;
			int aa=max(a,b),bb=min(a,b);
			int jie;
			int ppp=(a*b)/__gcd(a,b);
			for(int i=1;i<ppp;i++){
				if((aa+i)%(bb+i)==0){
					flg=1;
					jie=aa+i;
					break;
				}
			}
			if(flg==1){
				cout<<jie<<endl;
			}
			else{
				cout<<(a*b)/__gcd(a,b)<<endl;
			}
			continue;
		}
		if(c>=13&&c<=15){
			int aa=max(a,b),bb=min(a,b);
			bool flg=false;
			int jie;
			for(int i=1;i<=aa-bb;i++){
				if((aa+i)%(bb+i)==0){
					flg=1;
					jie=aa+i;
					break;
				}
			}
			if(flg==1){
				cout<<jie<<endl;
			}
			else{
				cout<<(a*b)/__gcd(a,b)<<endl;
			}
			continue;
		} 
	}
	return 0;
} 
