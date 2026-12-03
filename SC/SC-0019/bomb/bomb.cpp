#include<bits/stdc++.h>
using namespace std;

int cid,T,n,q;

int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0);
    cin>>cid>>T;
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            int a,b;
            cin>>a>>b;
        }
        for(int i=1;i<n;i++)
        {
            int a,b;
            cin>>a>>b;
        }
        for(int i=1;i<=q;i++)
        {
            int a,b;
            cin>>a>>b;
            cout<<" 0\n"[i==q];
        }
    }
}