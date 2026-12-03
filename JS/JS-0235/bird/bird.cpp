#include<bits/stdc++.h>
using namespace std;
const int p=1e9+7
int ksm(int a,int b)
{
    int ans=1;
    while(b)
    {
        if(b&1)
            ans=ans*a%p;
        a=a*a%p;
        b>>=1;
    }
    return ans;
}
int n,a[5005],f[5005];
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d",&n);
    for(int i=0;i<n;i++)
        cin>>a[i];
    for(int i=0;i<5005;i++)
    {
        f[]
    }
    return 0;
}
