#include<iostream>
using namespace std;
bool mst;
void work()
{
    int x,y;cin>>x>>y;
    if(x==y)
    {
        cout<<x<<'\n';
        return;
    }
    if(x<y)swap(x,y);
    long long ans=1e18;
    for(int i=1;i<=(x-y)/i;i++)
        if((x-y)%i==0)
        {
            int d=(i-y%i)%i;
            ans=min(ans,1ll*(x+d)*(y+d)/i);
            int j=(x-y)/i;
            d=(j-y%j)%j;
            ans=min(ans,1ll*(x+d)*(y+d)/j);
        }
    cout<<ans<<'\n';
}
bool med;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int id,t;cin>>id>>t;while(t--)work();
    cerr<<(double)clock()/CLOCKS_PER_SEC*1000<<" MS\n";
    cerr<<abs(&mst-&med)/1048576.0<<" MB\n";
}