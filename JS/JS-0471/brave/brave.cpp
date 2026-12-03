#include <bits/stdc++.h>
using namespace std;

vector <int> val;
vector <int> pos;

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        val.clear();
        pos.clear();
        int n,q;
        cin>>n>>q;
        val.resize(n);
        pos.resize(n);
        for(int i=0;i<n;i++)
        {
            cin>>val[i];
        }
        for(int i=0;i<n;i++)
        {
            cin>>pos[i];
        }
        while(q--)
        {
            int b,y;
            long long r;
            cin>>b>>y>>r;
            int start=lower_bound(pos.begin(),pos.end(),y)-pos.begin();
            if(r<pos[start]-y)
            {
                cout<<b<<' ';
                continue;
            }
            int right=start;
            int left=start-1;
            int dir=1;
            int nowpos=start;
            r-=pos[start]-y;
            bool flagl=false,flagr=false;
            while(r>=0)
            {
                if(dir)
                {
                    for(;right<n&&r>=0;right++)
                    {
                        r-=pos[right]-pos[nowpos];
                        nowpos=right;
                        if(r<0) break;
                        if(b>=val[right])
                        {
                            flagr=false;
                            b+=val[right];
                        }
                        else
                        {
                            flagr=true;
                            dir=0;
                            break;
                        }
                    }
                }
                else
                {
                    for(;left>=0&&r>=0;left--)
                    {
                        r-=pos[nowpos]-pos[left];
                        nowpos=left;
                        if(r<0) break;
                        if(b>=val[left])
                        {
                            flagl=false;
                            b+=val[left];
                        }
                        else
                        {
                            flagl=true;
                            dir=1;
                            break;
                        }
                    }
                }
                r-=right-left;
                if(flagl&&flagr) break;
            }
            cout<<b<<' ';
        }
        cout<<endl;
    }
    return 0;
}
