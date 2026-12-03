#include<bits/stdc++.h>
using namespace std;
#define int long long

vector<int> yin;
int find(int x,int a)
{
    yin.clear();
    for(int i=1;i*i<=x;i++)
    {
        if(x%i==0)
        {
            yin.push_back(i);
            yin.push_back(x/i);
        }
    }
    sort(yin.begin(),yin.end());
    int pos=lower_bound(yin.begin(),yin.end(),a)-yin.begin();
    return yin[pos];
}

signed main()
{


    ios::sync_with_stdio(false);
    cin.tie(0);


    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int a,b;
        cin>>a>>b;
        int x=abs(a-b);
        if(x==0)
        {
            cout<<a<<"\n";
        }
        else if(x==1)
        {
            cout<<a*b<<"\n";
        }
        else
        {
            if(x>min(a,b))
            {
                x=find(x,min(a,b));
            }
            a=(a%x==0?a:(((a/x)+1)*x));
            b=(b%x==0?b:(((b/x)+1)*x));
            cout<<a*b/x<<"\n";
        }
    }



    return 0;
}