//SN-0175 高嘉祺 陕西省西安中学 
#include<bits/stdc++.h>
using namespace std;

long long gcd(long long a,long long b){
	return a==0?b:gcd(b%a,a);
}

long long lcm(long long a,long long b){
	return (a*b)/gcd(a,b);
}

int c,t;

long long ask(long long a,long long b){
	
	long long d=abs(a-b);
	
	
	if(c>=16 && c<=18){
//	if(c==0){
	
		if(d==0) return a;
		if(d==1) return a*b;
		
		return 2*d;
	} 
	
	if(a==1 || b==1) return max(a,b);
	if(d==0) return a;
	else if(d==1) return a*b;
	
	
	else {
		long long gh=1e9;
//		cout<<"!!  ";
		for(long long i=2*d;i>=0;i--){
			long long ak=a+i,bk=b+i;
			gh=min(gh,lcm(ak,bk));
		}
		return gh;
	}
	
}




int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		
		long long a,b;
		cin>>a>>b;
		
		long long ans=ask(a,b);
		cout<<ans<<endl;
		
	}
	
	
//	cout<<ask(398999,1198999)<<endl;
//	cout<<lcm(398999,1198999);
	
	return 0;
}



/*
       d
5 11   6
9 9    0
8 3    5
3 8    5
4 13   9

1 1         0
1000 1      999
4 13        9   
999 1000    1



398999 1198999



*/
