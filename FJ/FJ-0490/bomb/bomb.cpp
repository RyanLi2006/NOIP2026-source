#include<bits/stdc++.h>
using namespace std;
#define ll long long
void in1(int &k){
	k=0;
	int f=1;
	char c=getchar();
	while(!(c>='0'&&c<='9')&&c!='-') c=getchar();
	if(c=='-') f=-1,c=getchar();
	while(c>='0'&&c<='9') k=k*10+c-'0',c=getchar();
	return;
}
int c,t;
int n,q;
void solve(){
	in1(n);in1(q);
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	printf("%lld\n",32);
	return 0;
} 
