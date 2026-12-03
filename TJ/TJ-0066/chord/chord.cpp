#include <iostream>
using namespace std;
#define int long long
int min(int a,int b)
{
	return (a<b?a:b);
}
signed main()
{
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int a,b;
        cin>>a>>b;
        if(a-b==1||a-b==-1)
        {
            //cout<<">>> ";
            cout<<a*b<<'\n';
        }
        else if(a==b)
        {
            //cout<<">>> ";
            cout<<a<<'\n';
        }
        else
        {
            if(a>b)//swap(a,b)
            {
                int t=a;
                a=b;
                b=t;
            }//now a<=b
            
            //int A=a+ADD;
            //int B=b+ADD;
            //int M=A%B;
            int y=b-a;
            int A=a;
            while(y%A&&y>=A)
            {
            	A++;
			}
			if((b+A-a)%A==0)
			cout<<b+A-a<<'\n';
			else
			{
				int c=(a+y-1)/y;
            	int d=(b+y-1)/y;
            	int lim=c*d*y;
            	c*=y;
            	while(b<lim&&b%a)
            	{
            		a+=c;
            		b+=c;
				}
				cout<<min(b,lim)<<'\n';
			}
        }
    }
    return 0;
}
