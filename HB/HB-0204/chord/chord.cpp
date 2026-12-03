#include<bits/stdc++.h>
using namespace std;
#define int  long long
int c,t;
int cc[105],d[105];
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	//if(c<=9)
	//{
		while(t--)
		{
			int a,b;
			scanf("%lld%lld",&a,&b);
			if(a==1 || b==1)
			{
				printf("%lld\n",a*b);
			}
			else
			{
				int gcdd=__gcd(a,b);
				int gg=(a-b);
				if(gg==1 || gg==-1)
				{
					printf("%lld\n",a*b);
				}
				else
				{
					int ans=a/gcdd*b;
					for(int i=1;;i++)
					{	
						ans=min(ans,(int)((a+i)/__gcd(a+i,b+i)*(b+i)));
						if(a+i>=ans || b+i>=ans) 
							break;
					}
					printf("%lld\n",ans);
				}
			}
		}
	//}
	/*
	else
	{

		if(c>=10 && c<=12)
		{
			while(t--)
			{
				char a[105],b[105];
				int lena=0,lenb=0;
				for(int i=1;;i++)
				{
					scanf("%1c",&a[i]);
					if(a[i]==' ')
						break;
					cc[i]=(int)(cc[i]-'0');
					lena++;
				}
				for(int i=1;;i++)
				{
					scanf("%1c",&b[i]);
					if(b[i]==' ')
						break;
					d[i]=(int)(b[i]-'0');
					lenb++;
				}
					int id=1;
					for(int i=lena;i>=1;i--)
					{
						for(int j=lenb;j>=1;j--)
						{
							ans[id][j]+=d[j]*b[i];
							while(ans[id][j]>=10)
							{
								ans[id][j-1]+=(ans[i][j]-ans[id][j]%10)/10;
								ans[id][j]=ans[id][j]%10;
							}
						}
						id++;
					}
					for(int i=1;i<=lena+lenb;i++)
					{
						for(int j=1;j<=lena+lenb;j++)
						{
							printf("%lld",ans[j][i]);
						}
						printf("\n");
					}
				
			}
		}
	}
	*/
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
 /*
0 4
1 1
1000 1
4 13
999 1000
* */
