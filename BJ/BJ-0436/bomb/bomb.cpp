#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q;
int a[200010],b[200010];
int ans1[200010],ans2[200010];
int dp[200010];
int sum[200010];
int st[20][200010];
int query(int l,int r)
{
    int len=__lg(r-l+1);
    return min(st[len][l],st[len][r-(1<<len)+1]);
}
void get_ans(int *ans)
{
    for(int i=1; i<=n; ++i) sum[i]=sum[i-1]+a[i],st[0][i]=b[i]+sum[i-1];
    for(int i=1; i<=__lg(n); ++i)
    {
        for(int j=1; j<=n-(1<<i)+1; ++j)
        {
            st[i][j]=min(st[i-1][j],st[i-1][j+(1<<i-1)]);
        }
    }
    memset(ans,0,sizeof(ans));
    int now=0,ax=0;
    for(int i=1; i<=n; ++i)
    {
        now=min(now+a[i],b[i]),ax=max(ax,now);
        ans[i]=ax;
        int el=1,er=i-1,wz=i;
        while(el<=er)
        {
            int mid=el+er>>1;
            if(query(mid,i-1)>=sum[i-1]+min(a[i],b[i])) wz=mid,er=mid-1;
            else el=mid+1;
        }
        if(wz==1) ans[i]=min(ans[i],min(a[i],b[i])+sum[i-1]);
        else ans[i]=min(ans[i],max(min(a[i],b[i])+sum[i-1]-sum[wz-1],dp[wz-1]));
        el=1,er=i-1,wz=i;
        while(el<=er)
        {
            int mid=el+er>>1;
            if(query(mid,i-1)>=sum[i-1]+b[i]) wz=mid,er=mid-1;
            else el=mid+1;
        }
        if(wz==1) dp[i]=b[i]+sum[i-1];
        else dp[i]=max(b[i]+sum[i-1]-sum[wz-1],dp[wz-1]);
    }
    for(int i=1; i<=n; ++i) assert(ans[i]>=ans[i-1]);
    //for(int i=1; i<=n; ++i) cout<<ans[i]<<' ';
    //cout<<'\n';
}
signed main()
{
    //system("diff bomb.out bomb.ans");return 0;
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0);
    int testid,t; cin>>testid>>t; while(t--)
    {
        cin>>n>>q;
        for(int i=1; i<=n; ++i) cin>>a[i]>>b[i];
        bool flag=1;
        for(int i=1; i<=n-1; ++i)
        {
            int u,v; cin>>u>>v;
            flag&=(u==i && v==i+1);
        }
        if(flag)
        {
            get_ans(ans1);
            reverse(a+1,a+n+1),reverse(b+1,b+n+1);
            get_ans(ans2);
            reverse(a+1,a+n+1),reverse(b+1,b+n+1),reverse(ans2+1,ans2+n+1);
            //for(int i=1; i<=n; ++i) cout<<ans1[i]<<' '; cout<<'\n';
            //for(int i=1; i<=n; ++i) cout<<ans2[i]<<' '; cout<<'\n';
            ans1[0]=ans2[n+1]=0;
            while(q--)
            {
                int w,r; cin>>w>>r;
                ++w;
                if(w>=n) { cout<<0<<(q==0?"":" "); continue; }
                int el=1,er=n-w+1,wz;
                while(el<=er)
                {
                    //cout<<"el,er: "<<el<<' '<<er<<'\n';
                    int mid=el+er>>1;
                    if(ans1[mid-1]<=ans2[mid+w]) wz=mid,el=mid+1;
                    else er=mid-1;
                }
                //if(ans1[wz-1]>ans2[wz+w]) cout<<"1"<<q<<endl;
                //if(ans1[wz]<ans2[wz+w+1]) cout<<"2"<<q<<endl;
                //assert(ans1[wz-1]<=ans2[wz+w] && ans1[wz]>=ans2[wz+w+1]);
                //cout<<"wz: "<<wz<<'\n';
                //cout<<ans2[wz+w]<<' '<<ans1[wz]<<'\n';
                cout<<min(ans2[wz+w],ans1[wz])<<(q==0?"":" ");
            }
            cout<<'\n';
        }

    }
    return 0;
}
/*
#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q;
int a[200010],b[200010];
int ans1[200010],ans2[200010];
int dp[200010];
int sum[200010];
void get_ans(int *ans)
{
    memset(ans,0,sizeof(ans));
    int now=0,ax=0;
    for(int i=1; i<=n; ++i)
    {
        now=min(now+a[i],b[i]),ax=max(ax,now);
        ans[i]=ax;
        int nnow=0,aax=0;
        for(int j=i; j>=1; --j)
        {
            nnow=min(nnow+a[j],b[j]),aax=max(aax,nnow);
        }
        ans[i]=min(ans[i],aax);
    }
}
signed main()
{
    system("diff bomb.out bomb.ans");return 0;
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0);
    int testid,t; cin>>testid>>t; while(t--)
    {
        cin>>n>>q;
        for(int i=1; i<=n; ++i) cin>>a[i]>>b[i];
        bool flag=1;
        for(int i=1; i<=n-1; ++i)
        {
            int u,v; cin>>u>>v;
            flag&=(u==i && v==i+1);
        }
        if(flag)
        {
            get_ans(ans1);
            reverse(a+1,a+n+1),reverse(b+1,b+n+1);
            get_ans(ans2);
            reverse(a+1,a+n+1),reverse(b+1,b+n+1),reverse(ans2+1,ans2+n+1);
            ans1[0]=ans2[n+1]=0;
            while(q--)
            {
                int w,r; cin>>w>>r;
                ++w;
                if(w>=n) { cout<<0<<(q==0?"":" "); continue; }
                int ans=1e18;
                for(int i=1; i<=n-w+1; ++i) ans=min(ans,max(ans1[i-1],ans2[i+w]));
                cout<<ans<<(q==0?"":" ");
            }
            cout<<'\n';
        }

    }
    return 0;
}

*/
