#include<bits/stdc++.h>
using namespace std;
void main1();
void main2();
int main()
{
   // freopen("brave2.in","r",stdin);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        if(c<=12)
        {
            main1();
        }
        else if(15<=c&&c<=17)
        {
            main2();
        }
    }
}
constexpr int MAXN=5e5+10;
long long a[MAXN],x[MAXN];
long long pre_sum[MAXN];
long long zuo_yu[MAXN],you_yu[MAXN];
vector<long long>d_zuo[MAXN],d_you[MAXN];
int n,q;
int zuo(long long pos,long long b,int l1,int r1)
{
    int guai=lower_bound(x+1,x+n+1,pos)-x-1;
    guai=min(guai,l1);
    b=b+pre_sum[guai]-pre_sum[n];
    int l=0,r=d_zuo[guai].size();
    while(l<r)
    {
        int mid=(l+r)/2;
        if(zuo_yu[d_zuo[guai][mid]]<=b)r=mid;
        else l=mid+1;
    }
    if(l==0)return 0;
    else return d_zuo[guai][l-1];
}
int you(long long pos,long long b,int l1,int r1)
{
    int guai=lower_bound(x+1,x+n+1,pos)-x;
    guai=max(r1,guai);
    b=b-pre_sum[guai-1];
    int l=0,r=d_you[guai].size();
    while(l<r)
    {
        int mid=(l+r)/2;
        if(you_yu[d_you[guai][mid]]<=b)r=mid;
        else l=mid+1;
    }
    if(l==0)return n+1;
    else return d_you[guai][l-1];
}
void main1()
{
    
    cin>>n>>q;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        pre_sum[i]=a[i]+pre_sum[i-1];
    }
    for(int i=1;i<=n;i++)
    {
        cin>>x[i];
        zuo_yu[i]=a[i]+pre_sum[i]-pre_sum[n];
        you_yu[i]=a[i]-pre_sum[i-1];
        d_zuo[i]=d_zuo[i-1];
        while(!d_zuo[i].empty()&&zuo_yu[d_zuo[i].back()]<=zuo_yu[i])
        {
            d_zuo[i].pop_back();
        }
        d_zuo[i].push_back(i);
    }
    for(int i=n;i>=1;i--)
    {
        d_you[i]=d_you[i+1];
        while(!d_you[i].empty()&&you_yu[d_you[i].back()]<=you_yu[i])
        {
            d_you[i].pop_back();
        }
        d_you[i].push_back(i);
    }
    for(int i=1;i<=q;i++)
    {
        long long b,y,tili;
        cin>>b>>y>>tili;
        long long l=lower_bound(x+1,x+n+1,y)-x,r=l;
        if(l==n+1)
        {
            cout<<b<<' ';
            continue;
        }
        while(1)
        {
            long long dong=0;
            auto zui_you=you(y,b,l,r);
            if(zui_you==n+1||x[zui_you]-y>=tili)
            {
                auto zuihou=upper_bound(x+1,x+zui_you,y+tili)-x-1;
                b+=pre_sum[zuihou]-pre_sum[r-1];
                break;
            }
            b+=pre_sum[zui_you-1]-pre_sum[r-1];
            dong+=pre_sum[zui_you-1]-pre_sum[r-1];
            tili-=x[zui_you]-y+1;
            y=x[zui_you]-1;
            r=zui_you;
            auto zui_zuo=zuo(y,b,l,r);
            if(zui_zuo==0||y-x[zui_zuo]>=tili)
            {
                auto zuihou=lower_bound(x+1+zui_zuo,x+n+1,y-tili)-x;
                b+=pre_sum[l-1]-pre_sum[zuihou-1];
                break;
            }
            b+=pre_sum[l-1]-pre_sum[zui_zuo];
            dong+=pre_sum[l-1]-pre_sum[zui_zuo];
            tili-=y-x[zui_zuo]+1;
            y=x[zui_zuo]+1;
            l=zui_zuo;
            if(dong==0)break;
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
void main2()
{

}