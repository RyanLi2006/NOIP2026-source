#include <bits/stdc++.h>
using namespace std;
long long mi(int a,int b)
{
    if(a<b)
    swap(a,b);
    if(b==0)
        return a;
    return mi(b,a%b);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int a,b;
        cin>>a>>b;
        if(a==b)
            cout<<a<<endl;
        else
        {
            int c=abs(a-b);
            long long minn=a/mi(a,b)*b;
            a=max(a,b);
            b=a-c;
            for(int i=1;i*i<=c;i++)
            {
                if(c%i>0)
                    continue;
                int t=(i-b%i)%i;
                minn=min(minn,1ll*(a+t)*(b+t)/i);
                int j=c/i;
                t=(j-b%j)%j;
                minn=min(minn,1ll*(a+t)*(b+t)/j);
            }
            cout<<minn<<endl;
        }
    }
    fclose(stdin);
    fclose(stdout);
return 0;
}
