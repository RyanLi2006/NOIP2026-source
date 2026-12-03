#include <bits/stdc++.h>
#define int long long
using namespace std;

int a,b,n;
int arr[100005],cnt[100005],sum;
int brr[100005],m;

void dfs(int c,int num)
{
    if(c==sum+1)
    {
        brr[++m]=num;
        return;
    }
    int l=1;
    for(int i=0;i<=cnt[c];i++)
    {
        dfs(c+1,num*l);
        l*=arr[c];
    }
}

int gcd(int a,int b)
{
    if(b==0)    return a;
    return gcd(b,a%b);
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    int T,t;
    cin>>t>>T;
    while(T--)
    {
        sum=0;
        cin>>a>>b;
        if(a<b)     swap(a,b); //a>=b
        n=a-b;
        if(n==0)
        {
            cout<<a<<endl;
            continue;
        }
        if(n<=b)
        {
            int s=(n-b%n)%n;
            a+=s,b+=s;
            cout<<a/gcd(a,b)*b<<endl;
            continue;
        }

        for(int i=2;i*i<=n;i++)
        {
            if(n%i==0)
            {
                arr[++sum]=i;
                cnt[sum]=0;
                while(n%i==0)
                {
                    cnt[sum]++;
                    n/=i;
                }
            }
        }
        if(n!=1)    arr[++sum]=n,cnt[sum]=1;

        m=0;
        dfs(1,1);
        sort(brr+1,brr+m+1);
        for(int i=1;i<=m;i++)
        {
            if(brr[i]>=b)
            {
                int s=brr[i]-b;
                a+=s,b+=s;
                break;
            }
        }
        //cout<<a<<" "<<b<<endl;
         cout<<a/gcd(a,b)*b<<endl;
    }

    return 0;
}
