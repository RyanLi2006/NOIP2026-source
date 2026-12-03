#include<bits/stdc++.h>
using namespace std;
int c,t;
long long m,n,minn,num,sum;
long long bei(long long a,long long b)
{
    for(int i = 1;i <= b;i++)
    {
        long long num = a*i;
        if(a*i%b==0)
        {
            return num;
        }
    }
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    for(int i = 1;i <= t;i++)
    {
        cin >> m >> n;
        minn = bei(m,n);
         if(m > n)
        {
            sum = m - n;
        }
        else
        {
            sum = n - m;
        }
        if(sum == 1)
        {
            cout << minn << endl;
            continue;
        }
        for(int j = 1;j <= sum;j++)
        {
            num = bei(m+j,n+j);
            if(num < minn)
            {
                minn = num;
            }
        }
        cout << minn << endl;
    }
    return 0;
}
