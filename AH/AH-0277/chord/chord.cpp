#include<bits/stdc++.h>
using namespace std;
int t,c;
long long gcd(long long a,long long b){
	if(a%b==0){
		return a%b;
	}else{
		return gcd(b,a%b);
	}
}
long long lcn(long long num1,long long num2){
	if(num1>num2){
	 return (num1/gcd(num1,num2))*num2;
	}else{
	return (num1/gcd(num2,num1))*num2;
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=0;i<t;i++){
	long long number1,number2;
	cin>>number1>>number2;
	if(c==10||c==11||c==12){
        cout<<lcn(number1,number2);
	}else{
	    if(number1!=number2){
        long long cha=max(number1,number2)-min(number1,number2);
        long long minlcn=lcn(number1,number2);
        for(int j=1;j<cha;j++){
            minlcn=min(minlcn,lcn(number1+j,number2+j));
        }
                cout<<minlcn;
	    }else{
            cout<<number1;
	    }
	}
	cout<<"\n";
	}
	return 0;
	}
