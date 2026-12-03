#include<bits/stdc++.h>
typedef long long ll;
int c,t;
ll a,b;//a¥Ûb–° 
ll aa,bb;
ll x;//º‰æ‡ 
int y[100000001];
int z;
int mj=INT_MAX;
int z1,z2;
ll lc=1;
void qy(int num1,int num2){
	z=0;
	if(num1==1 || num2==1) return ;
	if(num1==0 || num2==0) return ;
	
	for(int i=2;i<=num1;i++){
		if(num2%i==0 && num1%i==0){
			y[++z]=i;
		}
	}
	
}
void MAIN(){
	std::cin>>a>>b;
	if(a>b){
		int aaa=a;
		a=b;
		b=aaa;
	}
	x=b-a;
	if(x==0){
		std::cout<<a<<std::endl;
		return ;
	} 
	if(x==1){
		std::cout<<a*b<<std::endl;
		return ;
	}
	if(b%a==0){
		std::cout<<b<<std::endl;
		return ;
	}
	aa=a;bb=b;
	for(int i=1;i<=x;i++){
		if(aa%x==0 || bb%aa==0){
			break;
		}
		aa++;
		bb++;
	} 
	bb=aa+x;
	qy(aa,bb);
	 
	//std::cout<<"	"<<aa<<"	"<<bb<<std::endl;
	lc=1;
	for(int j=1;j<=z;j++){
		//std::cout<<" /"<<z<<std::endl; 
		while(aa%y[j]==0 && bb%y[j]==0){
			aa/=y[j];
			bb/=y[j];
			lc*=y[j];
		}
	}
	std::cout<<aa*bb*lc<<std::endl;
	return ;
}

int main(){
	std::freopen("chord.in","r",stdin);
	std::freopen("chord.out","w",stdout);
	
	std::cin>>c>>t;
	while(t--){
		MAIN();
		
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
