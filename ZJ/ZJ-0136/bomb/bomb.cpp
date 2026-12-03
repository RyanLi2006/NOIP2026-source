#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+100;
int read(){
	int x=0,f=1;
	char s=getchar();
	while(!isdigit(s)){
		if(s=='-')f=-1;
		s=getchar();
	}
	while(isdigit(s)){
		x=(x<<3)+(x<<1)+(s^48);
		s=getchar();
	}
	return x*f;
}


int main(){
	
	
	return 0;
}