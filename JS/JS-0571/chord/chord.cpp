#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,ans,x,i=1;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a==b or b==1 or a%b==0)
        {
            cout<<a<<endl;
            continue;
        }
        if(abs(a-b)==1)
        {
            cout<<a*b<<endl;
            continue;
        }
        if(a==1 or b%a==0)
        {
            cout<<b<<endl;
            continue;
        }
        if(13<=c and c<=15)
        {
            i=1;
            long long k=1;
            while(1)
            {
                k=1;
                while(max(a,b)+k<=abs(a*i-b*i))
                {
                    if(abs(a*i-b*i)%(a+k)==0 and abs(a*i-b*i)%(b+k)==0)
                    {
                        cout<<abs(a*i-b*i)<<endl;
                        k=-1;
                        break;
                    }
                    k++;
                }
                if(k==-1)
                    break;
                i++;
            }
            continue;
        }
        c=a*b;
        ans=1000000000000000000;
        while(1)
        {
            a++;
            b++;
            x=max(a,b);
            i=1;
            while(x*i<c)
            {
                if((x*i)%a==0 and (x*i)%b==0)
                {
                    ans=min(ans,x*i);
                    break;
                }
                i++;
            }
            if(x>c or ans==a or ans==b)
            {
                break;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
