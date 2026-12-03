#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+10,inf=0x3f3f3f3f3f3f3f3f;
int lim[2][N],st[2][30][N];
int lg[N],a[N],x[N],sum[2][N];
int n,q;
int dp(int dir,int i,int j)
{
    if(dir==0)
    {
        int len=lg[j-i+1];
        return sum[0][i-1]+max(st[0][len][i],st[0][len][j-(1<<len)+1]);
    }
    else 
    {
        int len=lg[i-j+1];
        // cout<<"dp:"<<i<<" "<<j<<" "<<len<<" "<<sum[1][i+1]<<" "<<max(st[1][len][i],st[1][len][j+(1<<len)-1])<<"\n";
        return sum[1][i+1]+max(st[1][len][i],st[1][len][j+(1<<len)-1]);
    }
}
void qry()
{
    // cout<<"qry\n";
    int b,y,t;
    cin>>b>>y>>t;
    // cout<<b<<" "<<y<<" "<<t<<"\n";
    // cout<<"now:"<<lower_bound(x+1,x+1+n,y)-x<<"\n";
    int now=lower_bound(x+1,x+1+n,y)-x;
    t-=abs(y-x[now]);
    y=x[now];
    int l=now-1,r=now,dir=0,cnt=0;//(l,r)
    while(t>=0)
    {
        // cout<<b<<" "<<t<<" "<<now<<"\n";
        if(dir==0)
        {
            // cout<<">0\n";
            //lim b
            int le=r,ri=n,mid,ansb=-1,anst=-1,ans;
            while(le<=ri)
            {
                mid=(le+ri)>>1;
                // cout<<"M:"<<mid<<"\n";
                if(dp(dir,r,mid)<=b) 
                {
                    ansb=mid;
                    le=mid+1;
                } 
                else ri=mid-1;
            }
            le=r,ri=n;
            // for(int i=1;i<=n;i++) cout<<x[i]<<" ";
            // cout<<"\n";
            while(le<=ri)
            {
                mid=(le+ri)>>1;
                // cout<<"M:"<<mid<<" "<<abs(x[mid]-x[now])<<" "<<t<<"\n";
                if(abs(x[mid]-x[now])<=t)
                {
                    anst=mid;
                    le=mid+1;
                }
                else ri=mid-1;
            }
            // cout<<"ans:"<<ansb<<" "<<anst<<"\n";
            ans=min(ansb,anst);
            if(anst==-1) break;
            if(ansb==-1) 
            {
                cnt++;
                t-=abs(x[r]-x[now]);
                now=r;
            }
            else 
            {
                ans++;
                t-=x[ans]-x[now];
                b+=sum[0][ans-1]-sum[0][r-1];
                now=ans;
                r=ans;
            }
            dir^=1;
        }
        else
        {
            //lim b
            // cout<<"<0\n";
            int le=1,ri=l,mid,ansb=-1,anst=-1,ans;
            while(le<=ri)
            {
                mid=(le+ri)>>1;
                // cout<<"M:"<<mid<<" "<<dp(dir,l,mid)<<"\n";
                if(dp(dir,l,mid)<=b) 
                {
                    ansb=mid;
                    ri=mid-1;
                } 
                else le=mid+1;
            }
            le=1,ri=l;
            while(le<=ri)
            {
                mid=(le+ri)>>1;
                if(abs(x[mid]-x[now])<=t)
                {
                    anst=mid;
                    ri=mid-1;
                }
                else le=mid+1;
            }
            // cout<<ansb<<" "<<anst<<"\n";
            ans=max(ansb,anst);
            if(anst==-1) break;
            if(ansb==-1) 
            {
                cnt++;
                t-=abs(x[now]-x[l]);
                now=l;
            }
            else 
            {
                ans--;
                t-=abs(x[ans]-x[now]);
                b+=sum[1][ans+1]-sum[1][l+1];
                now=ans;
                l=ans;
            }
            dir^=1;
        }
        if(cnt>=2) break;
    }
    cout<<b<<" ";
    // cout<<"qry end\n";
}
void work()
{
    
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    for(int i=1;i<=n;i++) 
    {
        sum[0][i]=sum[0][i-1]+a[i];
        lim[0][i]=a[i]-sum[0][i-1];
        st[0][0][i]=lim[0][i];
    }
    for(int i=n;i>=1;i--) 
    {
        sum[1][i]=sum[1][i+1]+a[i];
        lim[1][i]=a[i]-sum[1][i+1];
        st[1][0][i]=lim[1][i];
    }
    for(int i=1;i<=23;i++)
    {
        for(int j=1;j+(1<<i)-1<=n;j++)
        {
            st[0][i][j]=max(st[0][i-1][j],st[0][i-1][j+(1<<i-1)]);
        }
    }
    // for(int i=1;i<=n;i++) cout<<st[1][0][i]<<" ";
    // cout<<"\n";
    for(int i=1;i<=23;i++)
    {
        for(int j=1<<i;j<=n;j++)
        {
            st[1][i][j]=max(st[1][i-1][j],st[1][i-1][j-(1<<i-1)]);
            // cout<<st[1][i][j]<<" ";
        }
        // cout<<"\n";
    }
    // cout<<"\n";
    x[0]=-inf,x[n+1]=inf;
    while(q--)
    {
        qry();
    }
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    for(int i=2;i<=5e5;i++) lg[i]=lg[i>>1]+1;
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        work();
        cout<<"\n";
    }
}