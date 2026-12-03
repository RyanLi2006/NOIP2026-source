#include<bits/stdc++.h>
#define mid (l+r>>1)
using namespace std;
typedef long long ll;
const int N=5e5+5;
int c,t,a[N],lg[N],n,q;ll pre[N],suf[N],st1[N][20],st2[N][20],x[N];
inline ll query1(int l,int r)
{
    int tmp=lg[r-l+1];
    return min(st1[l][tmp],st1[r-(1<<tmp)+1][tmp]);
}
inline ll query2(int l,int r)
{
    int tmp=lg[r-l+1];
    return min(st2[l][tmp],st2[r-(1<<tmp)+1][tmp]);
}
inline int bin1(int l,int r,ll b)
{
    int ans=n+1,tl=l;
    while(l<=r)
    {
        if(query1(tl,mid)<b) ans=mid,r=mid-1;
        else l=mid+1;
    }
    return ans;
}
inline int bin2(int l,int r,ll b)
{
    int ans=0,tr=r;
    while(l<=r)
    {
        if(query2(mid,tr)<b) ans=mid,l=mid+1;
        else r=mid-1;
    }
    return ans;
}
int main()
{
    freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    lg[1]=0;for(int i=2;i<N;i++) lg[i]=lg[i/2]+1;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i],st1[i][0]=pre[i-1]-a[i];
        suf[n+1]=0;for(int i=n;i;i--) suf[i]=suf[i+1]+a[i],st2[i][0]=suf[i+1]-a[i];
        for(int j=1;j<20;j++) for(int i=1;i+(1<<j)-1<=n;i++)
        {
            st1[i][j]=min(st1[i][j-1],st1[i+(1<<j-1)][j-1]);
            st2[i][j]=min(st2[i][j-1],st2[i+(1<<j-1)][j-1]);
        }
        for(int i=1;i<=n;i++) cin>>x[i];x[n+1]=1e18;x[0]=-1e18;
        while(q--)
        {
            int b,y;ll r;cin>>b>>y>>r;
            int pos=lower_bound(x+1,x+n+1,y)-x-1,tl=pos+1,tr=pos;ll tmp=b;
            r+=y-x[pos];
            while(true)
            {
                //right
                int tp=bin1(tr+1,n,pre[pos]-b);
                //cout<<pos<<" "<<tp<<" "<<tmp<<endl;
                if(tmp==pre[tp-1]-pre[pos]+b&&a[pos]>tmp) break;
                if(x[tp]-x[pos]>r)
                {
                    int pos2=upper_bound(x+1,x+n+1,r+x[pos])-x-1;
                    //cout<<"kkk:"<<r+x[pos]<<" "<<pos2<<endl;
                    tmp=max(tmp,pre[pos2]-pre[pos]+b);
                    break;
                }
                tmp=b+pre[tp-1]-pre[pos];r-=x[tp]-x[pos];pos=tp;tr=tp-1;
                //cout<<tl<<" "<<tr<<endl;
                //cout<<tmp<<endl;
                //left
                tp=bin2(1,tl-1,suf[pos]-b);
                //cout<<pos<<" "<<tp<<endl;
                if(tmp==suf[tp+1]-suf[pos]+b) break;
                if(x[pos]-x[tp]>r)
                {
                    int pos2=lower_bound(x+1,x+n+1,x[pos]-r)-x;
                    tmp=max(tmp,suf[pos2]-suf[pos]+b);
                    break;
                }
                tmp=b+suf[tp+1]-suf[pos];r-=x[pos]-x[tp];pos=tp;tl=tp+1;
                //cout<<tl<<" "<<tr<<endl;
                //cout<<tmp<<endl;
            }
            cout<<tmp<<" ";
        }
        cout<<"\n";
    }
    return 0;
}