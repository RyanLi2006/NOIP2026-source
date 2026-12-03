#include<bits/stdc++.h>
using namespace std;
const int SIZE=1e9+9;
void read(long long &x){
	x^=x;
	int f=1;
	char a=getchar();
	while('0'>a||a>'9'){
		if(a=='-')f=-1;
		a=getchar();
	}
	while('0'<=a&&a<='9'){
		x=x*10+a-'0';
		a=getchar();
	}
	x*=f;
} 

long long c,t;

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
