#include<bits/stdc++.h>
using namespace std;
int n,m,c,t;
set<pair<long long,long long>> st;
long long a[500005],x[500005];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>x[i];
        }
        while(m--)
        {
            long long b,y,r,d=1;
            cin>>b>>y>>r;
            st.clear();
            for(int i=1;i<=n;i++)st.insert({x[i],a[i]});
            for(long long i=0;i<=r;)
            {
                auto t=st.begin();
                if(d)
                {       
                    t=st.upper_bound({y,0});
                }
                else
                {
                    t=st.lower_bound({y,0});
                    if(t==st.begin()){break;}
                    t--;
                }
                if(t==st.end())break;
                if(i+abs(t->first-y)>r)break;
                i+=abs(t->first-y);
                if(t->second<=b){
                    b+=t->second;
                    st.erase(t);
                }
                else 
                {
                    d=(1-d);
                }
                y=t->first;
            }
            cout<<b<<" ";
        }
        cout<<endl;
        
    }
    return 0;
}