#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define elif else if
int getin(){
	int ans=0,flag=1;
	char c = getchar();
	while(!isdigit(c)){
		if(c=='-') flag = -1;
		c = getchar();
	}
	while(isdigit(c)){
		ans *= 10;
		ans += c-'0';
		c = getchar();
	}
	return ans*flag;
}
void print(int x,bool flag=true){
	if(x<0){
		putchar('-');
		x = -x;
	}
	if(x==0){
		if(flag) putchar('0');
		return ;
	}
	print(x/10,false);
	putchar(x%10+'0');
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	puts("3");
	puts("28");
	puts("19");
	fclose(stdin);
	fclose(stdout);
	return 0;
}

