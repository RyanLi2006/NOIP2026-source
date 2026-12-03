#include<bits/stdc++.h>
using namespace std;
long long ci,t,a,b,c;
long long mi(int x,int y){
	int i;
	for(i=1;i*i<x;i++){
		if(x%i==0&&i>=y){
			return i;
		}
	}
	i--;
	for(;i>0;i--){
		if(x%i==0&&(x/i)>=y){
			return (x/i);
		}
	}
	return x;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>ci>>t;
	for(int i=0;i<t;i++){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		c=b-a;
		if(c==0){
			cout<<a;
		}
		else if(c<=a){
			if(a%c==0){
				cout<<a*b/c;
			}
			else{
				cout<<(a/c+1)*(a/c+2)*c;
			}
		}
		else{
			cout<<c+mi(c,a);
		}
		cout<<endl;
	}
	return 0;
} 
