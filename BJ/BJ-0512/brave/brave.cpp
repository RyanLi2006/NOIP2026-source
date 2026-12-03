#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int n,q;
long long c,T,a[N],x[N],presum[N],topre[N],backsum[N],toback[N],pref[N][20],backf[N][20];
long long logg[N];
unordered_set<int> st;
long long pre(int l,int r)
{
    return max(pref[l][logg[r-l+1]],pref[r-(1<<logg[r-l+1])+1][logg[r-l+1]]);
}
long long backer(int l,int r)
{
    return max(backf[l][logg[r-l+1]],backf[r-(1<<logg[r-l+1])+1][logg[r-l+1]]);
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    for(int t=1;t<=T;t++)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=n;i++)
        {
            presum[i]=presum[i-1]+a[i];
            topre[i]=a[i]-presum[i-1];
        }
        backsum[n+1]=0;
        for(int i=n;i>=1;i--)
        {
            backsum[i]=backsum[i+1]+a[i];
            toback[i]=a[i]-backsum[i+1];
        }
        logg[0]=0;
        for(int i=1;i<=n;i++) logg[i]=log2(i);
        for(int j=0;j<=19;j++)
        {
            for(int i=1;i<=n;i++)
            {
                pref[i][j]=backf[i][j]=-4e18;
                if(j==0)
                {
                    pref[i][j]=topre[i];
                    backf[i][j]=toback[i];
                }
                else
                {
                    pref[i][j]=max(pref[i][j-1],pref[min(i+(1<<(j-1)),n)][j-1]);
                    backf[i][j]=max(backf[i][j-1],backf[min(i+(1<<(j-1)),n)][j-1]);
                }
            }
        }
        while(q--)
        {
            st.clear();
            long long ans,y,R;
            cin>>ans>>y>>R;
            if(y>x[n])
            {
                cout<<ans<<" ";
                continue;
            }
            int up=1;
            int h=lower_bound(x+1,x+n+1,y)-x;
            R-=x[h]-y;
            if(R<0)
            {
                cout<<ans<<" ";
                continue;
            }
            int lastl=h-1,lastr;
            while(1)
            {
                if(h<=0||h>n) break;
                if(up==1)
                {
                    long long addit=presum[h-1];
                    int l=h,r=n;
                    if(addit+topre[l]>ans)
                    {
                        up=0;
                        if(st.count(h)) break;
                        st.insert(h);
                        R-=x[h]-x[lastl];
                        if(R<0) break;
                        lastr=h;
                        h=lastl;
                        continue;
                    }
                    while(l<=r)
                    {
                        int mid=l+r>>1;
                        if(pre(h,mid)+addit>ans) r=mid-1;
                        else l=mid+1;
                    }
                    if(R<x[min(l,n)]-x[h])
                    {
                        int ga=upper_bound(x+1,x+n+1,x[h]+R)-x-1;
                        ans+=presum[ga]-presum[h-1];
                        break;
                    }
                    R-=x[min(l,n)]-x[h];
                    if(l==n+1)
                    {
                        ans+=presum[n]-presum[h-1];
                        break;
                    }
                    ans+=presum[l-1]-presum[h-1];
                    if(x[l]-x[lastl]>R)
                    {
                        break;
                    }
                    R-=x[l]-x[lastl];
                    h=lastl;
                    lastr=l;
                    up=0;
                }
                else
                {
                    long long addit=backsum[h+1];
                    int l=1,r=h;
                    if(addit+toback[h]>ans)
                    {
                        up=0;
                        if(st.count(h)) break;
                        st.insert(h);
                        continue;
                    }
                    while(l<=r)
                    {
                        int mid=l+r>>1;
                        if(backer(mid,h)+addit>ans) l=mid+1;
                        else r=mid-1;
                    }
                    if(R<x[h]-x[max(1,r)])
                    {
                        int ga=lower_bound(x+1,x+n+1,x[h]-R)-x;
                      //  cout<<ga<<" ";
                        ans+=backsum[ga]-backsum[h+1];
                        break;
                    }
                    R-=x[h]-x[max(1,r)];
                    if(r==0)
                    {
                        ans+=backsum[1]-backsum[h+1];
                        break;
                    }
                    ans+=backsum[r+1]-backsum[h+1];
                    if(x[lastr]-x[r]>R)
                    {
                        break;
                    }
                    R-=x[lastr]-x[r];
                    h=lastr;
                    lastl=r;
                    up=1;
                }
            }
           cout<<ans<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
/*
6 7 7 8 8 6
*/
