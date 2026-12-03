#include<bits/stdc++.h>
using namespace std;
#define int long long
//检查是否开了long long
int gcdd(int x,int y)
{
	if(x>y)swap(x,y);
	if(x==0)return y;
	return gcdd(y%x,x);
} 
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
    	int a,b;
    	cin>>a>>b;
    	if(a>b)swap(a,b);
    	if(b%a==0)
    	{
    		cout<<b<<endl;
    		continue;
		}
		if(b>=2*a)
		{
	    	int mm=b/a,ans=INT_MAX;
	    	for(int i=mm;i>=2;i--)
	    	{
	    		if((b-i*a)%(i-1)==0)
				{
					cout<<b+(b-i*a)/(i-1)<<endl;
					ans=1;
					break;
				}
			}
			continue;
		}
		int cha=b-a,hou=a,cc;
		if(a%cha!=0)hou=(a/cha+1)*cha;
		cc=hou-a;
		cout<<hou*(b+cc)/gcdd(hou,b+cc)<<endl;
		//if(ans!=1)cout<<a*b/__gcd(a,b)<<endl;
	}
}
//0 7
//5 11
//9 9
//8 3
//3 8
//4 13
//999999999 1000000000
//398999 1198999

//0 4
//1 1
//1000 1
//4 13
//999 1000
