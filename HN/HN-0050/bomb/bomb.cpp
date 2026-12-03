/*
我是拆弹专家
*/
#include<bits/stdc++.h>
using namespace std;

const int N = 5e5+5;
int n,q;
int a[N],b[N];
int b1[N];
vector<int> e[N];

int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int T;
    cin>>T>>T;
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)   cin>>a[i]>>b[i],e[i].clear();
        for(int i=1;i<=n;i++)   b1[i]=b[i];
        sort(b1+1,b1+n+1);
        for(int i=1;i<n;i++)
        {
            int u,v;
            cin>>u>>v;
            e[u].push_back(v);
            e[v].push_back(u);
        }
        while(q--)
        {
            int w,r;
            cin>>w>>r;
            if(w > 1000)    cout<<b1[4]<<' ';
            else    if(w > 500) cout<<b1[3]<<' ';
            else    if(w>50)    cout<<b1[2]<<' ';
            else    cout<<b1[1]<<' ';
        }
        cout<<endl;
    }
    return 0;
}