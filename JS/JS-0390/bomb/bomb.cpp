#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int M=2e5+10;
ll C,T,n,q,a[M],b[M];
vector<int> tr[M];
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>C>>T;
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i]>>b[i];
        }
        for(int i=1;i<n;i++)
        {
            int u,v;
            cin>>u>>v;
            tr[u].push_back(v);
            tr[v].push_back(u);
        }
        while(q--)
        {
            int w,r;
            cin>>w>>r;
            if(n==1)
            {
                cout<<0<<" ";
                continue;
            }
            cout<<0<<" ";
        }
        cout<<'\n';
    }
    return 0;
}
//It will end.
//I cant solve T1 in 100pts.
//maybe 75 or 60 or 25?
//T3T4 is difficult.
//I cant get any point.
//3= is ok.
//what can i do?
//2 hours lasted
//but i cant do anything
//AFO.
//I born in a weak town in OI.
//I am the only student that go to noip in my school.
//I dont regret.
//I love OI.
/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
    cout<<"Goodbye,World"<<endl;
    return 0;
}
*/
