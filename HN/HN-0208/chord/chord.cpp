#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,d,e;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		d=min(a,b);
		e=max(a,b)-min(a,b);
		if(min(a,b)<=e) {
            for(int i=e;i>=1;i--)
            {
                double x=double(e*1.0/i*1.0);
                if(x==e/i&&e/i>=d)
                {
                    cout<<e/i+e<<"\n";
                    break;
                }
            }
		}
		else {
            for(int i=d/e;i>0;i++)
            {
                if(e*i>=d)
                {
                    cout<<i*(e+e*i)<<"\n";
                    break;
                }
            }
		}
	}
	return 0;
}
