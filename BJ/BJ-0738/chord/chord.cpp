#include<bits/stdc++.h>
using namespace std;
long long n,c,m;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>n;
    for(int i=1;i<=n;i++)
    {
        long long a,b;
        bool flag=false;
        cin>>a>>b;
        if(abs(a-b)==1){cout<<a*b<<endl;}
        else if(a==1||b==1){cout<<a*b<<endl;}
        else if(a==b){cout<<a<<endl;}
        else if((a>1000||b>1000)&&abs(a-b)%2==1){cout<<abs(a-b)*2<<endl;}
        else
        {
            long long lca=a*b/__gcd(a,b);
            for(int i=1;i<=lca-max(a,b);i++)
            {
                if((max(a,b)+i)%(min(a,b)+i)==0)
                {
                    cout<<max(a,b)+i<<endl;
                    flag=true;
                    break;
                }
            }
            if(!flag)
            {
                cout<<lca<<endl;
            }
        }
    }
    return 0;
}