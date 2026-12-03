#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long n,m,a,ans;
vector<long long> pri;
bool bj[50999];
void in()
{
    if(a==1)
        return;
    if(n==m)
            return;
    vector<long long> zys;
    for(int i=0;i<pri.size();i++)
    {
        while(a%pri[i]==0)
        {
            zys.push_back(pri[i]);
            a/=pri[i];
        }
    }
    if(a>1)
        zys.push_back(a);
    for(int i=1;i<(1<<zys.size());i++)
    {
        long long js=i,us=1,l=0;
        while(js>0)
        {
            if(js%2)
                us*=zys[l];
            l++,js=js/2;
        }
    long long na=us-n%us,ma=us-m%us;
    if(na==ma&&na!=us)
        ans=min(ans,(n+na)*(m+ma)/us);
    }
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(long long i=2;i<=50005;i++)
   {
        if(!bj[i])
        {
            pri.push_back(i);
            for(long long j=i*i;j<=50005;)
            {
                if(j>50005)
                    break;
                bj[j]=true;
               j+=i;
            }
        }
    }
    for(int i=1;i<=t;i++)
    {
        cin>>n>>m;
        ans=n*m/__gcd(n,m);
        a=abs(n-m);
        in();
        cout<<ans<<'\n';
    }
    return 0;
}
