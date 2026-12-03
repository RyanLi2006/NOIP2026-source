#include<bits/stdc++.h>
using namespace std;
int c,t,a,b,tmp;
vector<int> v;
bool flag;
int main()
{
    ios::sync_with_stdio(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a>b)
        {
            swap(a,b);
        }
        tmp=b-a;
        if(tmp==0)
        {
            cout<<a<<'\n';
        }
        else if(tmp>=a)
        {
            if(tmp%a==0)
            {
                cout<<(long long)(tmp)+a<<'\n';
                continue;
            }
            flag=true;
            v.clear();
            for(int i=1;i<=tmp/i;i++)
            {
                if(tmp%i==0)
                {
                    if(i>=a)
                    {
                        cout<<(long long)(tmp)+i<<'\n';
                        flag=false;
                        break;
                    }
                    v.push_back(tmp/i);
                }
            }
            if(flag)
            {
                for(int i=v.size()-1;i>=0;i--)
                {
                    if(v[i]>=a)
                    {
                        cout<<(long long)(tmp)+v[i]<<'\n';
                        break;
                    }
                }
            }
        }
        else
        {
            cout<<((long long)(b)+tmp-1)/tmp*(a+((long long)(b)+tmp-1)/tmp*tmp-b)<<'\n';
        }
    }
    return 0;
}