#include<bits/stdc++.h>
using namespace std;
int a[40];
int b[40];
int c[40];
int key[400];
long long m[12];
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    a[1]=1,b[1]=1,c[1]=1;
    a[2]=1,b[2]=1,c[2]=2;
    a[3]=1,b[3]=2,c[3]=2;
    a[4]=1,b[4]=2,c[4]=3;
    a[5]=1,b[5]=3,c[5]=3;
    a[6]=2,b[6]=2,c[6]=2;
    a[7]=2,b[7]=2,c[7]=3;
    a[8]=2,b[8]=3,c[8]=3;
    a[9]=3,b[9]=3,c[9]=3;
    a[10]=1,b[10]=1,c[10]=3;
    a[11]=1,b[11]=2,c[11]=1;
    a[12]=2,b[12]=2,c[12]=1;
    a[13]=3,b[13]=2,c[13]=3;
    a[14]=3,b[14]=2,c[14]=2;


    a[15]=0,b[15]=2,c[15]=0;
    a[16]=2,b[16]=2,c[16]=0;
    a[17]=0,b[17]=2,c[17]=2;
    a[18]=0,b[18]=0,c[18]=3;
    a[19]=0,b[19]=3,c[19]=3;
    a[20]=1,b[20]=0,c[20]=0;
    a[21]=1,b[21]=1,c[21]=0;
    a[22]=1,b[22]=2,c[22]=0;
    a[23]=1,b[23]=0,c[23]=3;
    a[23]=0,b[23]=2,c[23]=3;

    int co,t,n;
    long long p;
    cin>>co>>t;
    for(int i=1;i<=14;i++)
    {
        key[100*a[i]+10*b[i]+c[i]]=1;
    }
    while(t--)
    {
        cin>>n>>p;
        m[0]=1;
        for(int i=1;i<=9;i++)
        {
            m[i]=p*m[i-1]%1000000007;
        }

        int x,y,z;
        long long ans=0;
        if(n==3)
        {
            cin>>x>>y>>z;
            for(int i=1;i<=14;i++)
            {
                ans=ans+m[a[i]+b[i]+c[i]];
                ans=ans%1000000007;
            }
            for(int i=15;i<=24;i++)
            {
                int j=a[i],k=b[i],l=c[i];
                if(a[i]==0)
                {
                    j=x;
                }
                if(b[i]==0)
                {
                    k=y;
                }
                if(c[i]==0)
                {
                    l=z;
                }
                if(key[100*j+10*k+l]==0)
                {
                    key[100*j+10*k+l]=1;
                    ans=ans+m[j+k+l];
                    ans=ans%1000000007;
                }
            }
            cout<<ans<<endl;
        }

        if(n==2)
        {
            cin>>x>>y;
            ans=m[2]+m[3]+m[4];
            ans=ans%1000000007;
            if(x==2 && y==1)
            {
                ans+=m[3];
            }
            if(x==0)
            {
                ans+=m[2];
            }
            if(y==0)
            {
                ans+=m[1];
            }
            if((x+y)==0)
            {
                ans++;
            }
            cout<<ans%1000000007<<endl;

        }

        if(n==1)
        {
            cin>>x;
            if(x==0)
            {
                ans++;
            }
            cout<<(ans+m[1])%1000000007<<endl;
        }
    }

    return 0;
}
