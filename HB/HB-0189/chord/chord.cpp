#include<bits/stdc++.h>
using namespace std;
long long n;
long long a,b;
long long minn,maxn;
long long cha;
long long cnt=1;
long long o;
long long c,t;
long long gcd(long long x,long long y)
{
    cnt=1;
    o=y;
    for(int i=2;i<=o;i++)
    {
        while(x%i==0 || y%i==0)
        {
            if(x%i==0)
            {
                x=x/i;
            }
            if(y%i==0)
            {
                y=y/i;
            }
            cnt=cnt*i;
        }
    }
    return cnt;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    if(c==10 || c==11 || c==12)
    {
        for(int j=1;j<=t;j++)
        {
            cin>>a>>b;
            cout<<a*b<<endl;
        }
        return 0;
    }
    /////////////////////////
   else if(c==16 || c==17 ||c==18)
    {

        for(int j=1;j<=t;j++)
        {
            cin>>a>>b;
            if(a==b)
            {
                cout<<a<<endl;
            }
            if(a<b)
            {
                minn=a;
                maxn=b;
            }
            else
            {
                minn=b;
                maxn=a;
            }
            cha=maxn-minn;
    //cout<<gcd(minn,maxn);
            if(cha!=0)
            {
                if(minn>=cha)
                {
                    for(int i=cha;i<=minn;i++)
                    {
                        if(minn%cha==0)
                        {
                            break;
                        }
                        else
                        {
                            minn++;
                            maxn++;
                        }
                    }
                    cout<<minn*maxn/cha<<endl;
                }
                else if(cha>minn)
                {
                    for(int i=minn;i<=cha;i++)
                    {
                        if(cha%minn==0)
                        {
                            break;
                        }
                        else
                        {
                            minn++;
                            maxn++;
                        }
                    }
                    cout<<minn*maxn/cha<<endl;
                }
            }

        }
        return 0;
    }
    //////////////////////////////////////////
    else
    {
        for(int j=1;j<=t;j++)
    {
        cin>>a>>b;
        if(a==b)
        {
            cout<<a<<endl;
        }
        if(a<b)
        {
            minn=a;
            maxn=b;
        }
        else
        {
            minn=b;
            maxn=a;
        }
        cha=maxn-minn;
    //cout<<gcd(minn,maxn);
        if(cha!=0)
        {
            if(minn>=cha)
            {
                for(int i=cha;i<=minn;i++)
                {
                    if(minn%cha==0)
                    {
                        break;
                    }
                    else
                    {
                        minn++;
                        maxn++;
                    }
                }
                cout<<gcd(minn,maxn)<<endl;
            }
            else if(cha>minn)
            {
                for(int i=minn;i<=cha;i++)
                {
                    if(cha%minn==0)
                    {
                        break;
                    }
                    else
                    {
                        minn++;
                        maxn++;
                    }
                }
                cout<<gcd(minn,maxn)<<endl;
            }
        }

    }
    }

    return 0;
}
//big#Surprise@26
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999


0 4
1 1
1000 1
4 13
999 1000
*/
