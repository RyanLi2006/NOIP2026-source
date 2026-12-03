//考号：SN-0152 姓名：贺奕豪 学校：宝鸡中学 
#include<bits/stdc++.h>
using namespace std;
int id,t;
long long a,b;
vector<long long>b1;
vector<long long>b2;
long long findb(long long bb,long long cc){
	long long nowb=cc;
	for(int i=1;i*i<=cc;i++){
		if(cc%i==0){
			long long ans=i;
			if(i>=bb)return i;
			if(cc/i<bb)return nowb;
			nowb=cc/i;
		}
	}
	return cc;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>id>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		long long c=a-b;
		if(a%b==0){
			cout<<a<<endl;
		}
		else if(a%c==0){
			if(b<=c)cout<<a<<endl;
			else{
				long long g=__gcd(a,b);
				cout<<a*b/g<<endl;
			}
		}
		else{
			if(b>c){
				long long plus=c-a%c;
				a+=plus;
				b+=plus;
				long long g=__gcd(a,b);
				cout<<a*b/g<<endl;
			}
			else{
				long long plus=findb(b,c)-b;
				a+=plus;
				b+=plus;
				long long g=__gcd(a,b);
				cout<<a*b/g<<endl;
			}
		}
	}
	return 0;
}
