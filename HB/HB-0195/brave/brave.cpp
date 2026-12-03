#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=500005;
const int NN=600005;
int n,q;
int la(vector<int>xx,int y)
{   //for(int i=0;i<n;i++) cerr<<xx[i]<<' ';
        //cerr<<y;
    int l=0,r=n-1,ret=-1;
    while(l<=r)
    {
        
        int mid=(l+r)/2;
        if(xx[mid]>y)
        {
            ret=mid;
            r=mid-1;
        }
        else l=mid+1;
        //cerr<<l<<' '<<r<<' '<<mid<<'\n';
    }
    //cerr<<ret<<'\n';
    return ret;
}
void solve()
{
    cin>>n>>q;
    vector<int>a(n);
    vector<int>x(n);
    vector<int>diff(n);
    
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    for(int i=0;i<n;i++)
    {
        cin>>x[i];
        if(i>0) diff[i]=x[i]-x[i-1];
        else diff[i]=x[i];
    }
    //cerr<<n<<' '<<q<<'\n';
    for(int bb=1;bb<=q;bb++)
    {
        ll b,y,r;
        cin>>b>>y>>r;
        vector<bool>vis(n,false);
        vector<int>flag(n,0);
        int pos=la(x,y);
        //cerr<<pos<<'\n';
        if(pos==-1)
        {
            cout<<b<<' ';
            continue;
        }
        ll cur=x[pos];
        ll t=cur-y;
        bool turn=true;
        while(t<=r)
        {
            if(turn)
            {
                if(vis[pos])
                {
                    if(pos+1<n) t+=diff[pos+1],pos++;
                    else break;
                    continue;
                }
                if(a[pos]<=b)
                {
                    vis[pos]=true;
                    b+=a[pos];
                    if(pos+1<n) t+=diff[++pos];
                    else break;
                }
                else{
                    flag[pos]++;
                    if(flag[pos]==2) break;
                    turn=false;
                    t+=diff[pos];
                    if(pos-1>=0) pos--;
                    else break;
                }
            }
            else
            {
                if(vis[pos])
                {
                    if(pos-1>=0) t+=diff[pos],pos--;
                    else break;
                    continue;
                }
                if(a[pos]<=b)
                {
                    vis[pos]=true;
                    b+=a[pos];
                    if(pos-1>=0) t+=diff[pos],pos--;
                    else break;
                }
                else{
                    flag[pos]++;
                    if(flag[pos]==2) break;
                    turn=true;
                    if(pos+1<n) t+=diff[pos+1],pos++;
                    else break;
                }
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';
    return;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--)
    {
        solve();
    }
    return 0;
}
