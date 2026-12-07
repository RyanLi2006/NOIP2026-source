#include<bits/stdc++.h>
using namespace std;

int main(void)
{
    
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int cp=0,t=0;
    cin>>cp>>t;
    vector<int> a;
    map<int,int> x;
    set<int> z;
    set<int> w;
    while(t--)
    {
        int n=0,q=0;
        cin>>n>>q;
        a.clear();
        x.clear();
        z.clear();
        // w.clear();
        for(int i=0,l=0;i<n;i++)
        {
            cin>>l;
            a.push_back(l);
        }
        for(int i=0,l=0;i<n;i++)
        {
            cin>>l;
            
            x[l]=a[i];
            z.insert(l);
        }
        while(q--)
        {
            w.clear();
            int b=0,y=0,r=0;
            cin>>b>>y>>r;
            short d=1;
            while(r--)
            {
                y+=d*1;
                if(w.find(y)==w.end()&&z.find(y)!=z.end())
                {
                    int bi=x[y];
                    if(b>=bi)
                    {
                        b+=bi;
                        z.insert(y);
                        // cout<<y<<endl;
                    }else{
                        d=-d;
                    }
                }
            }
            cout<<b<<endl;
        }
    }
    return 0;
}