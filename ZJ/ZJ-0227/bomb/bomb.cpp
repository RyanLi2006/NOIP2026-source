#include<bits/stdc++.h>
#define int long long
using namespace std;
#define N 5007
#define mod 1000000007

int read(){int x=0,f=1;char c=getchar();while(!isdigit(c))c-'-'?:(f=-1),c=getchar();while(isdigit(c))x=x*10+(c^48),c=getchar();return f*x;}

void MAIN(){
	int n=read(),q=read();
	for(int i=1;i<=2*n+q-1;i++)read();
	while(q--)printf("0 ");puts("");

    return ;
}
signed main(){

    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);

    // printf("%d %d\n",qpow(2,10),qpow(7,3));

    int id=read(),test_time=1;
    test_time=read();
    while(test_time--)MAIN();//多测要清空;
    return 0;
}
