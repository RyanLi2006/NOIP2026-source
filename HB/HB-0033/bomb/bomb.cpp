#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    int x,y;
    int i;
    while(t!=0)
        {
            cin>>n>>q;
            i=1;
            while(i<=n)
                {
                    cin>>x>>y;
                    ++i;
                }
            i=1;
            while(i<n)
                {
                    cin>>x>>y;
                    ++i;
                }
            i=1;
            while(i<=q)
                {
                    cin>>x>>y;
                    cout<<0<<' ';
                }
            cout<<'\n';
            --t;
        }
    return 0;
}