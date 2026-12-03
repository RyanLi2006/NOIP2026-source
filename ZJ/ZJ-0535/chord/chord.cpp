#include<bits/stdc++.h> 
using namespace std;
long long c,t,a,b,g,cha;
__int128 ans;
void change(){
	if(a<b){
		int c=a;
		a=b;
		b=c;
	}
}
__int128 check(long long num){
	//cout<<num<<endl;
	long long num2;
	if(b%num==0){
		num2=b;
	}else{
		num2=(b/num+1)*num;
	}
	long long num1=num2+cha;
	return num1*(num2/num);
}
void print(__int128 num){
	if(num>9){
		print(num/10);
	}
	long long cou=num%10;
	cout<<cou;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int qwe=1;qwe<=t;qwe++){
		ans=0;
		cin>>a>>b;
		change();
		if(a==b||a%b==0){
			cout<<a<<endl;
			continue;
		}
		cha=a-b;
		ans=a*b;
		//cout<<a*b<<endl;
		
		for(long long i=1;i*i<=cha;i++){
			if(cha%i!=0){
				continue;
			}
			ans=min(ans,check(i));
			
			ans=min(ans,check(cha/i));
			//cout<<1;
		}
		print(ans);
		cout<<endl;
	}
	return 0;
}
