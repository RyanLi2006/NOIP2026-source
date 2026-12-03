#include<bits/stdc++.h>
using namespace std;
#define int unsigned
#define pb emplace_back
int n,q,a[200010],b[200010],pa[200010],ra[200010];
int zs[2010][2010];
bool vis[200010];
vector <int> bb[200010],v[200010];
void dfs11(int id) //换根
{for(int i=0;i<b[id].size();i++)
 {if(b[id][i]==pa[id]) continue;

  dfs11(b[id][i]);
 }
}
/*void dfs1(int id)
{vis[id]=1;
 if(id!=1&&bb[id].size()==1) //叶子
 {ra[id]=min(a[id],b[id]);
  return;
 }
 for(int i=0;i<bb[id].size();i++)
 {if(!vis[bb[id][i]])
  {pa[bb[id][i]]=id;dfs1(bb[id][i]);v[id].pb(ra[bb[id][i]]);
  }
 }
 sort(v[id].begin(),v[id].end());ra[id]=a[id];
 for(int i=1;i<=min((int)v[id].size(),2);i++)
 ra[id]+=v[id][v[id].size()-i];
 ra[id]=min(ra[id],b[id]);
 //额外calc另外的起点
 dfs11(id);
}*/
/*void dfs2(int id) //换根
{for(int i=0;i<bb[id].size();i++)
 {if(bb[id][i]==pa[id]) continue;
  int rp=pa[id];
  pa[id]=bb[id][i];pa[bb[id][i]]=0;
  ra
  dfs2(bb[id][i]);

 }
}*/
//放弃，滚去写爆搜去了
//整体二分？？？
//得了，把所有平凡分拼完保三倍队线
signed main()
{//freopen("bomb.in","r",stdin);
 //freopen("bomb.out","w",stdout);
 int c,t;cin>>c>>t;
 while(t--)
 {cin>>n>>q;
  for(int i=1;i<=n;i++) bb[i].clear();
  for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
  for(int i=1,u,v;i<n;i++)
  {cin>>u>>v;
   b[u].pb(v);b[v].pb(u);
  }
  if(n==1)
  {while(q--)
   {int w,r;cin>>w>>r;
    cout<<"0\n";
   }
   continue;
  }
  if(cc==1||cc==2) //暴力枚举
  {while(q--)
   {int w,r;cin>>w>>r;
    //直接搜
    for(int i=1;i<(1<<n);i++)
    {int zt[20]={};
     for(int j=0;j<n;j++) zt[j+1]=(i&(1<<j));
     for(int j=1;j<=n;j++)
     {
     }
    }

   }
  }
  if(cc==15||cc==16) //链
  {while(q--)
   {int w,r;cin>>w>>r;
   }
  }
  pa[1]=0;dfs1(1);
  while(q--)
  {
  }
 }
}
