#include<bits/stdc++.h>
using namespace std;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long c,t;
    cin>>c>>t;
    while(t--)
    {
        long long a,b;
        cin>>a>>b;
        if(a>b)
            swap(a,b);
        if(b%a==0)
        {
            cout<<b<<endl;
        }
        else
        {
        	if(2*a<b)
        	{
        		long long sex,vis=0;
        		sex=b-a;
        		vis=sex/a;
        		sex=sex/vis;
        		sex=sex*(vis+1);
        		if(sex>b)
        			cout<<sex<<endl;
        		else
        			cout<<2*b-2*a<<endl;
			}
        	else
        	{
        		long long sex;
        		sex=b-a;
        		long long l,r;
        		l=a/sex;
        		r=b/sex;
        		if(a%sex!=0)
        		{
        			l=l+1;
        			r=r+1;
				}
				cout<<l*r*sex<<endl;
			}

        }
    }
    return 0;
}

