#include <iostream>
#include <algorithm>
#include <cstdio>
#include <cstring>
#include <map>
#include <string>
using namespace std;
int n;
long long p;
int a[5010];
map<string,bool> mp;
int as[5010],as2[5010];
long long ans=0;
const int mod=1e9+7;
long long ksm(int y)
{
    long long ans=1,x=p;
    while(y>0)
    {
        if(y&1==1)ans=ans*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return ans;
}
void dfs(int step)
{
    if(step>n)
    {
        string s="",s2="";
        int sum=0;
        for(int i=1;i<=n;i++)
        {
            as2[i]=as[i];
            s2+=char(as[i]+'0');
            //cout<<as[i]<<" ";
            if(as[i]==0)as[i]=a[i];
            sum+=as[i];
            s+=char(as[i]+'0');
        }
        for(int i=1;i<=n;i++)as[i]=as2[i];
        if(mp[s]==1)return;
        //cout<<s2<<endl;
        mp[s]=1;
        ans+=ksm(sum);
        ans%=mod;
        return;
    }
    //cout<<as[1]<<" ";
    int l=0;
    bool flag=0;
    for(int i=1;i<step;i++)
    {
        if(as[i]>=step)
        {
            flag=1;
            l=i+1;
        }
        if(as[i]==0)l=i+1;
    }
    if(l!=0&&flag==0)
    {
        as[step]=0;
        dfs(step+1);
    }
    //cout<<step<<' '<<l<<endl;
    for(int i=l;i<=n;i++)
    {
        as[step]=i;
        dfs(step+1);
    }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        mp.clear();
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        dfs(1);
        cout<<ans<<endl;
        ans=0;
    }
}