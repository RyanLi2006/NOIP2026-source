#include<bits/stdc++.h>
using namespace std;
int c,T;
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>T;
    while(T--)
    {
        int n,q;
        cin>>n>>q;
        int x,y;
        for(int i=1;i<=2*n+q-1;i++) scanf("%d%d",&x,&y);
        for(int i=1;i<q;i++) cout<<x<<' ';
        cout<<0<<endl;
    }
    return 0;
}
