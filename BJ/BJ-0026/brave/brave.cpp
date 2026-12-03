#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
int cid,t,n,q;
const int nr=5e5+10;
struct node{
    int x,val;
}a[nr];
bool operator<(const node &x,const node &y){
    return x.x<y.x;
}
int s[nr],bid[nr];
int lst[nr][35],nxt[nr][35];
int pl[35],pr[35],cl,cr;
bool visl[35],visr[35];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
    cin>>cid>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i].val;
        for(int i=1;i<=n;i++)cin>>a[i].x;
        /*
        if(t==1e5-30474)
        {
            cout<<n<<" "<<q<<endl;
            for(int i=1;i<=n;i++)cout<<a[i].val<<" ";cout<<endl;
            for(int i=1;i<=n;i++)cout<<a[i].x<<" ";cout<<endl;
        }
        */
        a[0].val=a[n+1].val=1e18;
        a[0].x=-1e18,a[n+1].x=1e18;
        for(int i=1;i<=n;i++)
        {
            bid[i]=__lg(a[i].val);
            s[i]=s[i-1]+a[i].val;
        }
        for(int i=0;i<=30;i++)lst[1][i]=0,nxt[n][i]=n+1;
        for(int i=2;i<=n;i++)
        {
            for(int j=0;j<=30;j++)
            {
                if(bid[i-1]>=j)lst[i][j]=i-1;
                else lst[i][j]=lst[i-1][j];
            }
        }
        for(int i=n-1;i>=1;i--)
        {
            for(int j=0;j<=30;j++)
            {
                if(bid[i+1]>=j)nxt[i][j]=i+1;
                else nxt[i][j]=nxt[i+1][j];
            }
        }
        while(q--)
        {
            int ans,pos,ti;
            cin>>ans>>pos>>ti;
            /*
            if(t==1e5-30474)
            {
                cout<<ans<<" "<<pos<<" "<<ti<<endl;
            }
            */
            int p=lower_bound(a+1,a+n+1,(node){pos,0})-a;
            cl=cr=0;
            //right side
            int now=p;
            pr[0]=p-1;
            while(now<=n)
            {
                pr[++cr]=now;
                if(now==p)now=nxt[now][bid[now]];
                else now=nxt[now][bid[now]+1];
            }
            pr[++cr]=n+1;
            //left side
            now=p-1;
            pl[0]=p;
            while(now>=1)
            {
                pl[++cl]=now;
                if(now==p-1)now=lst[now][bid[now]];
                else now=lst[now][bid[now]+1];
            }
            pl[++cl]=0;
            for(int i=1;i<=cl;i++)visl[i]=0;
            for(int i=1;i<=cr;i++)visr[i]=0;
            visl[cl]=visr[cr]=1;
            int dir=1,curl=0,curr=0;
            int nowl=p,nowr=p-1;
            while(1)
            {
                //cout<<pos<<" "<<pl[curl]<<" "<<pr[curr]<<" "<<ti<<" "<<ans<<" "<<dir<<endl;
                if(dir==1)
                {
                    if(curr==cr)break;
                    int nxtp=pr[curr+1];
                    int nt=a[nxtp].x-pos;
                    if(nt>ti)
                    {
                        int ep=upper_bound(a+1,a+n+1,(node){pos+ti,0})-a-1;
                        if(ep>pr[curr])
                        {
                            ans+=s[ep]-s[nowr];
                        }
                        break;
                    }
                    else
                    {
                        pos=a[nxtp].x,ti-=nt;
                        ans+=s[nxtp-1]-s[nowr],nowr=nxtp-1;
                        if(ans>=a[nxtp].val)
                        {
                            ans+=a[nxtp].val;
                            curr++,nowr=nxtp;
                        }
                        else
                        {
                            if(visr[curr+1])break;
                            visr[curr+1]=1;
                            dir=-dir;
                        }
                    }
                }
                else
                {
                    if(curl==cl)break;
                    int nxtp=pl[curl+1];
                    int nt=pos-a[nxtp].x;
                    if(nt>ti)
                    {
                        int ep=lower_bound(a+1,a+n+1,(node){pos-ti,0})-a;
                        if(ep<pl[curl])
                        {
                            ans+=s[nowl-1]-s[ep-1];
                        }
                        break;
                    }
                    else
                    {
                        pos=a[nxtp].x,ti-=nt;
                        ans+=s[nowl-1]-s[nxtp],nowl=nxtp+1;
                        if(ans>=a[nxtp].val)
                        {
                            ans+=a[nxtp].val;
                            curl++,nowl=nxtp;
                        }
                        else
                        {
                            if(visl[curl+1])break;
                            visl[curl+1]=1;
                            dir=-dir;
                        }
                    }
                }
            }
            cout<<ans<<" ";
        }
        cout<<'\n';
    }
    return 0;
}
/*
0 1
6 6
30 2 1 1 1 1
-6 -4 -2 0 2 4
27 -1 4
27 -1 5
27 -1 6
26 -1 1000
27 -1 1000
28 -1 1000

*/
