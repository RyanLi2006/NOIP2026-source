#include<iostream>
#include<algorithm>
#include<cstring>
#include<cstdio>
#include<cmath>
using namespace std;
long long a,b,t,c,cnt;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a>b){long long t=a;a=b;b=t;}
        long long j=b-a;
        if(j==1){cout<<a*b/__gcd(a,b)<<endl;continue;}
        if(b%a==0){cout<<b<<endl;continue;}
        if(b-a<a){cout<<a*b/__gcd(a,b)<<endl;continue;}
        while(j%2==0&&j/2>a)j/=2;
        cout<<j-a+b<<endl;
    }
    return 0;
}
