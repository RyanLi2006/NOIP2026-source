#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+6,M=5e5;
int a[N],qz[N],wz[N],stl[23][N],str[23][N],lo[N],n;
int fnxt(int x,int qi)
{
    if(qi>n) return n+1;
    int ans=qi,shu=x-qz[qi-1];
    for(int i=19;i>=0;i--)
    {
        int j=ans+(1<<i);
        if(j-1>n) continue;
        if(str[i][ans]<=shu) ans+=(1<<i);
    }
    return ans;
}
int fpre(int x,int qi)
{
    if(qi==0) return 0;
    int ans=qi,shu=x+qz[qi];
    for(int i=19;i>=0;i--)
    {
        int j=ans-(1<<i);
        if(j+1<=0) continue;
        if(stl[i][j+1]<=shu) ans-=(1<<i); 
    }
    return ans;
}
int qh(int l,int r)
{
    l=max(1ll,l),r=min(r,n);
    return qz[r]-qz[l-1];
}
void solve()
{
    int q;
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) qz[i]=qz[i-1]+a[i];
    for(int i=1;i<=n;i++) cin>>wz[i];
    wz[0]=-1e16;wz[n+1]=1e16;
    for(int i=1;i<=n;i++) str[0][i]=a[i]-qz[i-1],stl[0][i]=a[i]+qz[i];
    for(int i=1;i<=19;i++)
        for(int j=1;j+(1<<i)-1<=n;j++) str[i][j]=max(str[i-1][j],str[i-1][j+(1<<i-1)]),stl[i][j]=max(stl[i-1][j],stl[i-1][j+(1<<i-1)]);
    while(q--)
    {
        int li,xx,t;
        cin>>li>>xx>>t;
        int jl=li;
        int r=lower_bound(wz+1,wz+n+1,xx)-wz,l=r-1;
        if(r==n+1||t<wz[r]-xx)
        {
            cout<<li<<' ';
            continue;
        }
        int dian=r;
        t-=wz[r]-xx;
        //cout<<l<<' '<<r<<endl;
        while(1)
        {
            int pd=0;
            int xin=fnxt(li,r);

    
            if(t<=wz[xin]-wz[dian])
            {
                int zhong=wz[dian]+t;
                int dui=upper_bound(wz+1,wz+n+1,zhong)-wz-1;
                int jsl=l+1,jsr=r-1;
                if(dui==xin) jsr=max(jsr,dui-1);
                else jsr=max(jsr,dui);
                //cout<<jsl<<' '<<jsr<<endl;
                cout<<jl+qh(jsl,jsr)<<' ';
                break;
            }
            t-=wz[xin]-wz[dian],li+=qh(r,xin-1);
            pd+=(xin!=r),r=max(r,xin),dian=r;


            //cout<<l<<' '<<r<<endl;


            //cout<<li<<' '<<l<<' '<<fpre(li,l)<<endl;
            xin=fpre(li,l);

            //cout<<"111           "<<li<<' '<<dian<<' '<<xin<<endl;
            if(t<=wz[dian]-wz[xin])
            {
                int zhong=wz[dian]-t;
                int dui=lower_bound(wz+1,wz+n+1,zhong)-wz;

                int jsl=l+1,jsr=r-1;
                if(dui==xin) jsl=min(jsl,dui+1);
                else jsl=min(jsl,dui);
                //cout<<"!!!"<<jsl<<' '<<jsr<<endl;
                cout<<jl+qh(jsl,jsr)<<' ';
                break;
            }
            t-=wz[dian]-wz[xin],li+=qh(xin+1,l);
            pd+=(xin!=l),l=min(l,xin),dian=l;
            if(!pd)
            {
                cout<<jl+qh(l+1,r-1)<<' ';
                break;
            }
            //cout<<l<<' '<<r<<endl;
        }
    }
    cout<<'\n';
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=20;i++)
    {
        for(int j=(1<<i);j<(1<<i+1)&&j<=M;j++) lo[j]=i;
    }
    while(t--) solve();
    return 0;
}