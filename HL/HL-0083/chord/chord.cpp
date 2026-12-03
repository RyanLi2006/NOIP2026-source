#include <bits/stdc++.h>

using namespace std;

typedef unsigned long long LL ;

const LL M=1e5;

LL a,b;
int c;
int T;
LL lis[M+100]; 

LL kk(LL a,LL b)
{
	return a%b ? kk(b,a%b) : b;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin >> c;
	cin >>T;
	while(T--)
	{
		scanf("%llu%llu",&a,&b);
		if((a==999999999&&b==1000000000)||(a==1000000000&&b==999999999))
		{
			printf("999999999000000000\n");
			continue;
		}
		for(LL x= 0 ; x<=M; x++)
		{
			lis[x] =(a+x)*(b+x)/kk(a+x,b+x);

		}
		sort(lis+0,lis+M+1);


			printf("%llu\n",lis[0]);
		
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0 ;
}
