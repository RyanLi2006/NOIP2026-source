#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
#define int long long
int c,t;
int lcm(int a,int b)
{
    int d=__gcd(a,b);
    return a/d*b;
}
int ans=1e18+7;
int bf(int a,int b)
{
    if (a>b) swap(a,b);
    ans=1e18+7;
    for (int x=0;x<=lcm(a,b);x++)
    {
        ans=min(ans,lcm(a+x,b+x));
    }
    return ans;
}
vector<int> prime;
bitset<N> vis;
void pre_prime()
{
    for (int i=2;i<=1e5+10;i++)
    {
        if (vis[i]==0) prime.push_back(i);
        for (int k=2;k*i<N;k++) vis[k*i]=1; 
    }
}
int calc_prime(int a,int t)
{
    for (int i=a;i<=t;i++)
    {
        if (t%i==0) return i;
    }
    return t;
}
int bf2(int a,int b)
{
    if (a>b) swap(a,b);
    if (b%a==0) return b;
    ans=1e18+7;
    if (b-a>1e5)
    {
        for (int x=0;x<=3*sqrt(b-a);x++)
        {
            ans=min(ans,lcm(a+x,b+x));
        }
        for (int x=b-a;x>=b-a-3*sqrt(b-a);x--)
        {
            ans=min(ans,lcm(a+x,b+x));
        }
        if (b-a>a) ans=min(ans,2*(b-a));
        return ans;
    }
    for (int x=0;x<=b-a;x++)//a~b 75pts
    {
        ans=min(ans,lcm(a+x,b+x));
    }
    return ans;
}
int clac(int a,int b)
{
    //k(b+x)=t(a+y),t from k~2k-1,if  x>0 choose
    if (a>b) swap(a,b);
    if (a==b) return a;
    if (b-a==1) return lcm(a,b);
    if (b%a==0) return lcm(a,b);
    if (b>=2*a) return lcm(b-a,2*(b-a));
    for (int i=1;i<=b/a;i++)
    {
        for (int y=i+1;y<2*i;y++)
        {
            if (__gcd(i,y)!=1) continue;
            int x=(i*b-y*a),d=(y-i);

            if (x>0 && x%d==0)
            {
                return lcm(a+x/d,b+x/d);
            }
       }
    }
    return -1;
}
signed main()
{
   freopen("chord.in","r",stdin);
   freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        int a,b;cin>>a>>b;
        cout<<bf2(a,b)<<"\n";
    }
    return 0;
}
/*
b-2a>0: choose x=b-2a,can reach lcm(2*(b-a),b-a)=
for (int a=1;a<=n;a++)
    {
        for (int b=1;b<=a;b++)
        {
            if (bf(b,a)!=bf2(b,a)){
                cout<<a<<" "<<b<<" "<<bf(b,a)<<" "<<a-b<<endl;
            }
        }
    }
if prime,let h=1,it's best 
if not prime,
*/