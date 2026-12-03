#include<bits/stdc++.h>
#define int long long
using namespace std;
struct Node
{
    int x,cnt;
};
int C,T,a,b,ans;
int cnt,p[1000005];
bool f[1000005];
vector<Node> v;
int gcd(int x,int y)
{
    if(y==0) return x;
    else return gcd(y,x%y);
}
bool check(int x)
{
    if(x<2) return 0;
    if(x<=1e6)
    {
        return !f[x];
    }
    for(int i=2;i<=sqrt(x);i++)
    {
        if(x%i==0)
        {
            return 0;
        }
    }
    return 1;
}
void div(int x)
{
    int i=1;
    while(x>1)
    {
        //cout<<x<<" "<<i<<" "<<p[i]<<endl;
        if(check(x)) break;
        int t=0;
        while(x%p[i]==0)
        {
            x/=p[i];
            t++;
        }
        if(t!=0)
        {
            v.push_back((Node){p[i],t});
        }
        i++;
    }
    if(x!=1) v.push_back((Node){x,1});
    return;
}
void dfs(int step,int mul)
{
    if(step>=v.size())
    {
        //cout<<mul<<endl;
        int i=(b-a)/mul;
        int num=ceil(a*1.0/mul);
        ans=min(ans,(num+i)*num*mul);
        //cout<<ans<<endl;
        return;
    }
    int t=1;
    for(int i=0;i<=v[step].cnt;i++)
    {
        dfs(step+1,mul*t);
        t*=v[step].x;
    }
    return;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    for(int i=2;i<=1e6;i++)
    {
        if(f[i]==0)
        {
            p[++cnt]=i;
            for(int j=i*2;j<=1e6;j+=i)
            {
                f[j]=1;
            }
        }
    }
    cin>>C>>T;
    while(T--)
    {
        ans=1e18;
        v.clear();
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(abs(a-b)<=1)
        {
            cout<<a*b/gcd(a,b)<<'\n';
        }else{
            div(b-a);
            /*for(int i=0;i<v.size();i++)
            {
                cout<<v[i].x<<" "<<v[i].cnt<<endl;
            }*/
            dfs(0,1);
            cout<<ans<<'\n';
        }
    }
    return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
