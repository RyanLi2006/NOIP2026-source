#include<bits/stdc++.h>
#define int long long
using namespace std;
int caseID,T;
int a,b;
int st1[20],st2[20],top,ans;
void dfs(int depth,int s)
{
    if(depth==top+1)
    {
        //cerr<<s<<'\n';
        int x;
        if(b%s==0) x=b;
        else x=b+s-(b%s);
        x-=b;
        //cerr<<s<<" "<<x<<" "<<a+x<<" "<<b+x<<"\n";
        ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
        return;
    }
    int cnt=1;
    for(int i=0;i<=st2[depth];i++)
    {
        dfs(depth+1,s*cnt);
        cnt*=st1[depth];
    }
}
void work()
{
    top=0;
    cin>>a>>b;
    ans=a*b;
    if(a<b) swap(a,b);
    int c=a-b;
    for(int i=2;i*i<=c;i++)
    {
        if(c%i==0)
        {
            st1[++top]=i;st2[top]=1;c/=i;
        }
        while(c%i==0)
        {
            st2[top]++;
            c/=i;
        }
    } 
    if(c>1)
    {
        st1[++top]=c;st2[top]=1;
    }
    dfs(1,1);
    cout<<ans<<'\n';
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>caseID>>T;
    while(T--)
    {
        work();
    }
    return 0;
}
//(a+x,b+x)=(b,a-b)