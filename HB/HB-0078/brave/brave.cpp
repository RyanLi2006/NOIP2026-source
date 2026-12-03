#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q;
int x[500005];
int a[500005];
struct lb
{
    int nxt,pre;
    int x,a;
    int cnt;
}xxkan[500005],hex233[500005];
void del(int nd)
{
    xxkan[xxkan[nd].nxt].pre=xxkan[nd].pre;
    xxkan[xxkan[nd].pre].nxt=xxkan[nd].nxt;
}
int qzha[500005];
int maxb[500005];
void subtaskC(int T)
{
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i],qzha[i]=qzha[i-1]+a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        int x1=x[1];
        for(int i=1;i<=n;i++) x[i]-=x1;
        for(int i=1;i<=n;i++) maxb[i]=max(maxb[i-1],a[i]-qzha[i-1]);
        while(q--)
        {
            int b,y,r;
            cin>>b>>y>>r;
            r-=x1-y;
            if(r<0) cout<<b<<" ";
            else
            {
                int qwq1=upper_bound(maxb+1,maxb+n+1,b)-maxb-1;
                int qwq2=upper_bound(x+1,x+n+1,r)-x-1;
                int qwq=min(qwq1,qwq2);
                cout<<b+qzha[qwq]<<" ";
            }
        }
        cout<<"\n";
    }
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    cin>>c>>T;
    if(c>=15&&c<=17)
    {
        subtaskC(T);
        return 0;
    }
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i],qzha[i]=qzha[i-1]+a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=n;i++)
        {
            hex233[i]={i+1,i-1,x[i],a[i],0};
            xxkan[i]=hex233[i];
        }
        while(q--)
        {
            int b,y,r;
            cin>>b>>y>>r;
            int bg=lower_bound(x+1,x+n+1,y)-x;
            int f=1,yuanshen=0;
            int maxl=bg,maxr=bg;
            while(1)
            {
                if(c>=10&&c<=12&&b>30) break;
                if(bg==n+1||bg==0) break;
                maxl=min(maxl,bg-1);
                maxr=max(maxr,bg+1);
                int len=abs(xxkan[bg].x-y);
                r-=len;
                if(xxkan[bg].cnt>=2)
                {
                    yuanshen=1;
                    break;
                }
                if(r<0)
                {
                    break;
                }
                if(b>=xxkan[bg].a)
                {
                    b+=xxkan[bg].a;
                    y=xxkan[bg].x;
                    int xx=bg;
                    if(f==1) bg=xxkan[bg].nxt;
                    else bg=xxkan[bg].pre;
                    del(xx);
                }
                else
                {
                    f=-f;
                    xxkan[bg].cnt++;
                    y=xxkan[bg].x;
                    if(f==1) bg=xxkan[bg].nxt;
                    else bg=xxkan[bg].pre;
                }
            }
            if(!(c>=10&&c<=12)) cout<<b<<" ";
            else
            {
                if(r<0||bg==0||bg==n+1||yuanshen) cout<<b<<" ";
                else if(f==1)
                {
                    int yyy=y+r;
                    int wei=upper_bound(x+1,x+n+1,yyy)-x-1;
                    cout<<b+qzha[wei]-qzha[bg-1]<<" ";
                }
                else
                {
                    int yyy=y-r;
                    int wei=lower_bound(x+1,x+n+1,yyy)-x;
                    cout<<b+qzha[bg]-qzha[wei-1]<<" ";
                }
            }
            for(int i=maxl;i<=maxr;i++) xxkan[i]=hex233[i];
        }
        cout<<"\n";
    }
    return 0;
}