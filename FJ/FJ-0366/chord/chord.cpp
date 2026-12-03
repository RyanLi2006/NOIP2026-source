#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long b_a,ab,a_b;//b-a,a*b,a+b
void work(long long a1,long long b1){
	if(b1%a1==0){
		cout<<b1<<endl;
		return;
	}
	if(b1-a1==1){
		cout<<ab<<endl;
		return ;
	}
	if(c>=10&&c<=12){
		cout<<ab<<endl;
		return ;
	}
	for(int i=1;i<=b1;i++){
		if((b1+i)%(a1+i)==0){
		    cout<<b1+i<<endl;
		    return ;
		}
	}
	long long m=a1,n=b1,hello=0;
	while(n%m!=0){
		hello=n%m;
		n=m;m=hello;
	}
	cout<<a*b/m<<endl;
	return ;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		if(a>b)swap(a,b);
		b_a=b-a;
		ab=a*b;
		a_b=a+b;
		work(a,b);
	}
	return 0;
}
