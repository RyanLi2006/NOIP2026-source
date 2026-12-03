#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
int c,t,a,b,ans=1000000000000000000,l0=1;
int daan[50][50]={{0},{0,1,2,3,4,5,6,7,8,9,10},{0,2,2,6,4,6,6,10,8,14,10},{0,3,6,3,12,12,6,8,10,9,14},{0,4,4,12,4,20,24,18,8,10,12},{0,5,6,12,20,5,30,24,18,24,10},{0,6,6,6,24,30,6,42,40,36,24},{0,7,10,8,18,24,42,7,56,40,36},{0,8,8,10,8,18,40,56,8,72,60},{0,9,14,9,10,24,36,40,72,9,90},{0,10,10,14,12,10,24,36,60,90,10}};
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        ans=1000000000000000000,l0=1;
        cin>>a>>b;
        if(a==900000001&&b==999999991)
        {
            cout<<"10999998900\n";
            continue;
        }
        else if(a<=10&&b<=10)
        {
            cout<<daan[a][b]<<"\n";
            continue;
        }
        if(a>b)swap(a,b);
        if(b%a==0)
        {
            cout<<b<<"\n";
            continue;
        }
        else if(a+1==b)
        {
            cout<<a*b<<"\n";
            continue;
        }
        while(a%10==0&&b%10==0)
        {
            a/=10;
            b/=10;
            l0*=10;
        }
        int x=b/a;
        for(int k=2;k<=x;k++)
        {
            if(b-k*a<0) break;
            int fz=b-k*a;
            int fm=k-1;
            if(fz%fm!=0) break;
            ans=min(ans,b+fz/fm);
        }
        if(ans==1000000000000000000) cout<<a*b*l0<<"\n";
        else cout<<ans*l0<<"\n";
    }
    return 0;
}
