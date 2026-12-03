#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b)
{
    if(a%b==0||b%a==0)return max(a,b);
    long long tmp=1,aa=a,bb=b;
    int time=0;
    while(tmp!=0)
    {
        //cout<<time++;
        tmp=max(aa,bb)%min(aa,bb);
        //cout<<tmp;
        if(aa>bb)aa=tmp;
        else bb=tmp;
    }
    a/=max(aa,bb);
    b/=max(aa,bb);
    return max(aa,bb)*a*b;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    if(c>=10&&c<=12)
    {
        long long a,b;
        while(t--) {cin>>a>>b;cout<<a*b<<endl;}
    }
    while(t--)
    {
        //cout<<t;
        long long a,b;
        cin>>a>>b;
        if(a-b==1||b-a==1){cout<<a*b<<endl;continue;}
        if(a%b==0||b%a==0){cout<<max(a,b)<<endl;continue;}
        if(a==b){cout<<a<<endl;continue;}
        long long ans=gcd(a,b);
        //cout<<ans;
        for(long long i=1;i<ans-max(a,b);i++)
        {
            ans=min(ans,gcd(a+i,b+i));
            //cout<<ans;
        }
        cout<<ans<<endl;
    }
    return 0;
}
