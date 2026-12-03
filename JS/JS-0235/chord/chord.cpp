#include<bits/stdc++.h>
using namespace std;
#define int long long
int prim[100005];
int prime[10005],tot,mi;
void dfs(int layer,int now,int a);
vector<pair<int,int>>v;
int addc(int c,int a)//find the minimum factor of c which is greater than a
{
    for(int i=0;i<tot;i++)
    {
        int x=0,y=0;
        if(c%prime[i]==0)
        {
            while(c%prime[i]==0)
            {
                c/=prime[i];
                y++;
            }
            v.push_back({prime[i],y});
        }
    }
    if(c>1)
        v.push_back({c,1});
    mi=0x3f3f3f3f3f3f;
    dfs(0,1,a);
    while(v.size())
        v.pop_back();
    return mi;
}
void dfs(int layer,int now,int a)
{
    if(now>=a){
        mi=min(mi,now);
        return;
    }
    if(layer<v.size())
    {
        dfs(layer+1,now,a);
        for(int i=0;i<v[layer].second;i++)
        {
            dfs(layer+1,now*=v[layer].first,a);
        }
    }
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    for(int i=2;i<100000;i++)
    {
        if(prim[i]==0)
        {
            prime[tot++]=i;
            for(int j=i*2;j<100000;j+=i)
                prim[j]=1;
        }
    }
    int t,n;
    cin>>t>>n;
    for(int i=0;i<n;i++)
    {
        int a,b;
        cin>>a>>b;
        if(a>b)
            swap(a,b);//a<=b
        int c=b-a;
        if(c==0)
        {
            cout<<a*b/__gcd(a,b)<<endl;
            continue;
        }
        if(a<c)
        {
            c=addc(c,a);
        }
        int d=(int)(a-1)/c+1;
        int e=d*c-a;
        cout<<(a+e)*(b+e)/__gcd(a+e,b+e)<<endl;
    }
    return 0;
}
