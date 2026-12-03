#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10;
int c,t,n,q;
vector<int> g[N];
bool TA,TB,TC;
struct node
{
    int a,b;
}bom[N]; 
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    if(c==15 || c==16)
        TA=1;
    if(c==17 || c==18)
        TB=1;
    if(c==6 || c==11 || c==12 || (c>=19 && c<=21))
        TC=1;
      TA=1;
    while(t--)
    {
        cin>>n>>q;
        memset(bom,0x3f,sizeof(bom));
        for(int i=1;i<=n;i++)
            cin>>bom[i].a>>bom[i].b;
        for(int i=1;i<n;i++)
        {
            int u,v;
            cin>>u>>v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        while(q--)
        {
            int w,r;
            cin>>w>>r;
            if(TA)//lian chai yiduan
            {
                int ans=0x3f3f3f3f;
                for(int l=1;l<=n-w;l++)
                {
                    int r=l+w;
                    int cur=bom[r+1].a;
                    int mx=0,mx2=0;
                    for(int i=1;i<l;i++)
                    {
                        if(l-i==1)//di yi ge bao
                        {
                            cur=min(bom[i].a,bom[i].b);
                            mx=cur;
                        }
                        else if(l-i==2)
                        {
                            int now=min(bom[i].a+mx,bom[i].b);
                            if(now>mx)
                            {
                                mx2=mx;
                                mx=now;
                            }
                            else    
                                mx2=mx;
                            cur=max(cur,now);
                        }
                        else
                        {
                            int now=min(bom[i].a+mx+mx2,bom[i].b);
                            if(now>mx)
                            {
                                mx2=mx;
                                mx=now;
                            }
                            else    
                                mx2=max(mx2,now);
                            cur=max(cur,now);
                        }
                        if(cur>=ans)
                            break;
                    }
                    mx=mx2=0;
                    for(int i=r+1;i<=n;i++)
                    {
                        if(i-r==1)//di yi ge bao
                        {
                            cur=min(bom[i].a,bom[i].b);
                            mx=cur;
                        }
                        else if(i-r==2)
                        {
                            int now=min(bom[i].a+mx,bom[i].b);
                            if(now>mx)
                            {
                                mx2=mx;
                                mx=now;
                            }
                            else    
                                mx2=mx;
                            cur=max(cur,now);
                        }
                        else
                        {
                            int now=min(bom[i].a+mx+mx2,bom[i].b);
                            if(now>mx)
                            {
                                mx2=mx;
                                mx=now;
                            }
                            else    
                                mx2=max(mx2,now);
                            cur=max(cur,now);
                        }
                        if(cur>=ans)
                            break;
                    }
                    ans=min(ans,cur);
                }
                cout<<ans<<" ";
            }
        }
        cout<<'\n';
    }
    return 0;
}
