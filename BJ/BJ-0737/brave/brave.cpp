#include<bits/stdc++.h>
using namespace std;
const int N=6e5+5;
int c,t;
long long n,q;
long long a[N],wei[N],vit[N];
struct Node
{
    long long val,we;
} e[N];
bool cmp(Node &tmp_1,Node & tmp_2)
{
    if(tmp_1.val==tmp_2.val) return tmp_1.we<tmp_2.we;
    return tmp_1.val<tmp_2.val;
}
long long need[N],netim[N],ssum[N];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i],e[i].val=a[i],e[i].we=i;
        long long maxx,minn;
        sort(e+1,e+n+1,cmp);
        for(int i=1;i<=n;i++)
        {
            cin>>wei[i];
            if(i==1) maxx=wei[i],minn=a[i];
            maxx=max(maxx,wei[i]);
            minn=min(minn,a[i]);
        }
        //cout<<minn<<"\n";
        long long sum=0;
        for(int i=1;i<=n;i++)
        {
            need[i]=a[i]-sum;
            sum+=a[i];
            if(i!=1) netim[i]=netim[i-1]+(a[i]-a[i-1]);
            need[i]=max(need[i],need[i-1]);
            ssum[i]=sum;
        }
        while(q--)
        {
            long long b,y,r;
            cin>>b>>y>>r;
            //cout<<b<<" "<<y<<" "<<r<<"\n";
            if(y>maxx || b<minn)
            {
                cout<<b<<" ";
                continue;
            }
            if(y<=wei[1])
            {
                long long tim=wei[1]-y;
                if(tim>r)
                {
                    cout<<b<<" ";
                    continue;
                }
                long long ll=0,rr=n,ans=-1;
                while(ll<=rr)
                {
                    long long mid=(ll+rr)>>1;
                    if(need[mid]>b || netim[mid]+tim>r) rr=mid-1;
                    else ans=max(ans,mid),ll=mid+1;
                }
                if(ans==-1) cout<<b<<" ";
                else cout<<b+ssum[ans]<<" ";
                continue;
            }
            long long qi=n;
            for(int i=1;i<=n;i++) vit[i]=0;
            for(int i=1;i<=n;i++)
            {
                if(wei[i]>=y)
                {
                    qi=i;
                    break;
                }
            }
            long long zeng=1,tim=(wei[qi]-y);
            long long fl=0,mtag=1,ll=qi,rr=qi;
            while(1)
            {
                if(tim>r || b<e[mtag].val) break;
                if(b<a[rr] && b<a[ll]) break;
                if(a[qi]<=b)
                {
                    if(vit[qi]==0)
                    {
                        b+=a[qi],fl++;
                        for(int i=mtag;i<=n;i++)
                        {
                            if(vit[e[i].we]) mtag=i+1;
                            else break;
                        }
                    }
                    vit[qi]=1;
                    qi+=zeng;
                    if(qi>n || qi<1) break;
                    tim+=abs(wei[qi]-wei[qi-zeng]);
                    if(tim>r) break;
                }
                else
                {
                    zeng=-zeng;
                    qi+=zeng;
                    if(qi>n || qi<1) break;
                    tim+=abs(wei[qi]-wei[qi-zeng]);
                    if(tim>r) break;
                }
                rr=max(rr,qi),ll=min(ll,qi);
                if(fl>=n) break;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
