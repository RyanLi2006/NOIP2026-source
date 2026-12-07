#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b,tmp,ty;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a==b)
        {
            cout<<a;
            if(t)cout<<'\n';
            continue;
        }
        if(a>b)
        {
            tmp=a;
            a=b;
            b=tmp;
        }
        ty=b-a;
        if(ty>=a)
        {
            vector<long long> v;
            for(int i=1;i*i<=ty;i++)
            {
                if(ty%i==0)
                {
                    v.push_back(i);
                    v.push_back(ty/i);
                }
            }
            sort(v.begin(),v.end());
            cout<<v[lower_bound(v.begin(),v.end(),a)-v.begin()]+ty;
            if(t)cout<<'\n';
        }
        else
        {
            double x=a*1.0/ty,y=b*1.0/ty;
            x>floor(x)?a=x+1:a=x;
            y>floor(y)?b=y+1:b=y;
            cout<<a*b*ty;
            if(t)cout<<'\n';
        }
    }
    return 0;
}
