#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q;
int a[500005],x[500005];
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=q;i++)
        {
            int at,s,ti;
            cin>>at>>s>>ti;
            int l=0,r=n+1;
            while(l+1<r)
            {
                int mid=(l+r)/2;
                if(s<=x[mid]) r=mid;
                else l=mid;
            }
            if(r==n+1)
            {
                cout<<at<<' ';
                continue;
            }
            int L=r,R=r-1,lst=s;
            while(L>=1||R<=n)
            {
                int cnt=0;
                while(R<n&&at>=a[R+1]&&ti>=x[R+1]-lst) ti-=x[R+1]-lst,lst=x[R+1],at+=a[R+1],R++,cnt++;
                if(ti<x[R+1]-lst) break;
                if(at<a[R+1]) ti-=x[R+1]-lst,lst=x[R+1];
                if(R==n) break;
                while(L>1&&at>=a[L-1]&&ti>=lst-x[L-1]) ti-=lst-x[L-1],lst=x[L-1],at+=a[L-1],L--,cnt++;
                if(ti<lst-x[L-1]) break;
                if(at<a[L-1]) ti-=lst-x[L-1],lst=x[L-1];
                if(L==1) break;
                if(!cnt) break;
            }
            cout<<at<<' ';
        }
        cout<<'\n';
    }
    return 0;
}