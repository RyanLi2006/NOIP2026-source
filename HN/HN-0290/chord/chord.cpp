#include<bits/stdc++.h>

using namespace std;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int a[101],b[101];
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        cin>>a[i]>>b[i];
        if(a[i]%b[i]!=0&&b[i]%a[i]!=0)
        {
            if(a[i]-b[i]==1||b[i]-a[i]==1)
            {
                cout<<a[i]*b[i]<<endl;
            }
            else if(a[i]>b[i])
            {
                while(a[i]%b[i]!=0)
                {
                    a[i]++;
                    b[i]++;
                }
                cout<<a[i]<<endl;
            }
            else
            {
                while(b[i]%a[i]!=0)
                {
                    a[i]++;
                    b[i]++;
                }
                cout<<b[i]<<endl;
            }

        }
            else if(b[i]%a[i]==0)
            {
                cout<<b[i]<<endl;
            }
                else if(a[i]%b[i]==0)
                {
                    cout<<a[i]<<endl;
                }

    }


    return 0;
}
