#include<bits/stdc++.h>
#define int long long
using namespace std;

int read()
{
    int x=0,f=1;
    char ch=getchar();
    while (!isdigit(ch))
    {
        if (ch=='-') f=-f;
        ch=getchar();
    }
    while (isdigit(ch))
    {
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
int a[500010],x[500010];
int str[500010][20],stl[500010][20];
int lg[500010];
int n,q;
int get(int l,int r,int st[500010][20])
{
    int len=r-l+1;
    return max(st[l][lg[len]],st[r-(1<<lg[len])+1][lg[len]]);
}

void solve()
{
    n=read(),q=read();

    for (int i=1;i<=n;i++) a[i]=read()+a[i-1];
    for (int i=1;i<=n;i++) x[i]=read();
	x[n+1]=0x7f7f7f7f7f7f7f7f;
    for (int i=1;i<=n;i++) str[i][0]=a[i]-a[i-1]-a[i-1];
    for (int i=1;i<=n;i++) stl[i][0]=a[i]-a[i-1]-(a[n]-a[i]);
    for (int j=1;j<20;j++) for (int i=1;i<=n;i++) str[i][j]=max(str[i][j-1],str[min(n,i+(1<<j-1))][j-1]);
    for (int j=1;j<20;j++) for (int i=1;i<=n;i++) stl[i][j]=max(stl[i][j-1],stl[min(n,i+(1<<j-1))][j-1]);

    for (int i=1;i<=q;i++)
    {
        int v=read(),s=read(),t=read();
        int rig=lower_bound(x+1,x+1+n,s)-x,lef=rig-1;
        
        //cout<<lef<<' '<<rig<<"\n";
        int lastl=-1,lastr=-1;
        t-=x[rig]-s;
        while (t>=0 && (lastl!=lef || lastr!=rig))
        {
            //jumpright at rig
            lastl=lef,lastr=rig;
            int l=rig,r=n,ans=rig-1;
            while (l<=r)
            {
                int mid=l+r>>1;
                if (x[mid]-x[rig]<=t && get(rig,mid,str)<=v-a[rig-1]) ans=mid,l=mid+1;
                else r=mid-1;
            }
            //cout<<"jump to "<<ans<<"\n";
            v+=a[ans]-a[rig-1];
            t-=x[ans+1]-x[rig];
            rig=ans+1;
            if (rig==n+1) break;
            t-=x[rig]-x[lef];
            if (t<0) break;
            //cout<<v<<' '<<lef<<' '<<rig<<"\n";
            l=1,r=lef,ans=lef+1;
            while (l<=r)
            {
                int mid=l+r>>1;
                if (x[lef]-x[mid]<=t && get(mid,lef,stl)<=v-(a[n]-a[lef])) ans=mid,r=mid-1;
                else l=mid+1;
            }
            //cout<<"jump to "<<ans<<"\n";
            v+=a[lef]-a[ans-1];
            t-=x[lef]-x[ans-1];
            lef=ans-1;
            if (lef==0) break;
            t-=x[rig]-x[lef];
            
            //cout<<v<<' '<<lef<<' '<<rig<<"\n";
        }

        if (i!=q) cout<<v<<" ";
        else cout<<v;
    }
    cout<<"\n";
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    lg[0]=-1;
    for (int i=1;i<=500000;i++) lg[i]=lg[i>>1]+1;
    int c=read(),t=read();

    while (t--) solve();
}
/*




*/
