#include<bits/stdc++.h>
using namespace std;
int C,T;
int n,atk[500010],pos[500010],q;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>T;
    while(T--)
    {
        cin>>n>>q;
        int sum=0;
        for(int i=1;i<=n;i++)
        {
            scanf("%d",&atk[i]);
            sum+=atk[i];
        }
        for(int i=1;i<=n;i++) scanf("%d",&pos[i]);
        for(int i=1;i<=q;i++)
        {
            int x,y,z;
            scanf("%d%d%d",&x,&y,&z);
            if(y>pos[n]) cout<<x<<' ';
            else cout<<sum<<' ';
        }
        cout<<endl;
    }
    return 0;
}
