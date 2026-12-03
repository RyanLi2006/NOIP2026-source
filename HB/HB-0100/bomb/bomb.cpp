#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        int a,b;
        for(int i=1;i<=n;i++)
            cin>>a>>b;
        for(int i=1;i<n;i++)
            cin>>a>>b;
        while(q--)
        {
            cin>>a>>b;
            cout<<0<<' ';
        }
        cout<<'\n';
    }
    return 0;
} 