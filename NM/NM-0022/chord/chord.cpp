#include<bits/stdc++.h>
using namespace std;

int main(void)
{

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long cp=0,t=0;
    cin>>cp>>t;
    while(t--)
    {
        long long a=0,b=0;
        cin>>a>>b;
        if(b>=a)
        {
            long long c=0;
            c=a;
            a=b;
            b=c;
        }

        long long delta=abs(a-b);
        if(delta==0){
            cout<<a<<endl;
        }else if(delta>=b)
        {
            double delt=1.0*delta;
            long long x=0;
            for(int lan=2;;lan++)
            {
                //修正
                if((1.0*(delt/(lan-1)))-b<0)
                {
                    break;
                }
                if(1.0*(int)((delt/(((lan-1)*1.0))))==(delt/(((lan-1)*1.0))))
                {
                    
                    x=(1.0*(delt/(lan-1)))-b;
                }
            }
            long long ans=delta+b+x;
            cout<<ans<<endl;
        }else{
            cout<<a*b<<endl;
        }
    }
    return 0;
}