#include<bits/stdc++.h>
using namespace std;
int c,t;
vector<long long> arr;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        arr.clear();
        long long a,b;
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(a-b==1)
        {
            cout<<a*b<<'\n';
            continue;
        }
        if(a==b)
        {
            cout<<a<<'\n';
            continue;
        }
        long long diff=a-b,ans=a*b/__gcd(a,b);
        for(int i=1;i*i<=diff;i++)
        {
            if(diff%i==0)
            {
                arr.push_back(i);
                if(i*i!=diff) arr.push_back(diff/i);
            }
        }
        for(int i=0;i<arr.size();i++)
        {
            long long l=1,r=1e18/arr[i],num;
            while(l<=r)
            {
                long long mid=(l+r)>>1;
                if(mid*arr[i]>=a)
                {
                    num=mid;
                    r=mid-1;
                }
                else l=mid+1;
            }
            __int128 tmpa=num*arr[i];
            __int128 tmpb=arr[i]*(num-diff/arr[i]);
            __int128 x=tmpa-a,tmp=ans;
            tmp=min(tmp,tmpa/__gcd(tmpa,tmpb)*tmpb);
            ans=tmp;
            //cout<<i<<": "<<tmpa<<" "<<tmpb<<" "<<(a*b+(a+b)*x+x*x)/arr[i]<<endl;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
