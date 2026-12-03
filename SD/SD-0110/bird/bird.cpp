#include<iostream>
#include<cstdio>
using namespace std;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	return 0;
}
/*
合法状况： 
若b[i]==a[i] 不加以考虑
若b[i]!=a[i]&&b[i]==j(j<i) 则对于任意j<k<i有b[k]<=i-1 
若b[i]!=a[i]&&b[i]==j(j>i) 则对于任意j<k<i有i+1<=b[k] 



5000*5000……DP应该能过吧……
f[i][j]代表第i个窗口记忆为j时，1~i的合法情况数（特D） 
g[i][j]代表回响值之和 
考虑分讨
1:j==a[i];
f[i][j]=sum(l=0,n)f[i-1][l]
2:j<i;
f[i][j]=sum(l=j,i-1)(f[j][l]*sum(k=j,i-1)(f[i-1][k]*f[j+1][])
怎么这么难推啊
rp++ 
*/
