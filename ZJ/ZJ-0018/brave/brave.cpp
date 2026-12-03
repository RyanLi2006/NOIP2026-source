#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q,a[500010],x[500010],nxt1[500010],nxt2[500010],st1[20][500010],st2[20][500010],s[500010];
//O(log) 个可行，暴力模拟即可
signed main()
{freopen("brave.in","r",stdin);
 freopen("brave.out","w",stdout);
 ios::sync_with_stdio(0);cin.tie(0);
 int cc,tt;cin>>cc>>tt;
 while(tt--)
 {cin>>n>>q;
  for(int i=1;i<=n;i++) cin>>a[i];
  for(int i=1;i<=n;i++)
  st1[0][i]=st2[0][i]=a[i],s[i]=s[i-1]+a[i];
  for(int i=1;i<20;i++)
  {for(int j=1;j<=n;j++)
   {st1[i][j]=max(st1[i-1][j],(j+(1<<(i-1))<=n?st1[i-1][j+(1<<(i-1))]:0));
    st2[i][j]=max(st2[i-1][j],(j-(1<<(i-1))>0?st2[i-1][j-(1<<(i-1))]:0));
   }
  }
  for(int i=1;i<=n;i++) cin>>x[i];
  for(int i=1;i<=n;i++)
  {int id=i;
   for(int j=19;j>=0;j--)
   {if(id>n) {id=n+1;break;}
    if(st1[j][id]<2*a[i]) id+=(1<<j);
   }
   nxt1[i]=id;
  }
  for(int i=1;i<=n;i++)
  {int id=i;
   for(int j=19;j>=0;j--)
   {if(id<=0) {id=0;break;}
    if(st2[j][id]<2*a[i]) id-=(1<<j);
   }
   nxt2[i]=id;
  }
  while(q--)
  {int b,y,t,op=1,l,r;cin>>b>>y>>t;//[l,r]已经干掉的
   int id=lower_bound(x+1,x+1+n,y)-x;
   if(id==n+1||x[id]-y>t) {cout<<b<<' ';continue;}
   t-=x[id]-y;
   if(a[id]>b) //掉头
   {if(id==1||a[id-1]>b||x[id]-x[id-1]>t) {cout<<b<<' ';continue;}
    b+=a[id-1];t-=x[id]-x[id-1];op=0;id--;l=r=id;
   }
   else b+=a[id],l=r=id;
   x[0]=-1e16,x[n+1]=1e16;
   while(1)
   {if(op==1)
    {if(x[nxt1[id]]-x[id]>t)
     {int idd=upper_bound(x+1,x+1+n,x[id]+t)-x-1;
      if(idd>r) b+=s[idd]-s[r];
      break;
     }
     if(nxt1[id]-1>r) {b+=s[nxt1[id]-1]-s[r];r=nxt1[id]-1;}
     t-=x[nxt1[id]]-x[id];
     if(a[nxt1[id]]>b) //掉头
     {if(x[nxt1[id]]-x[nxt2[id]]>t)
      {int idd=lower_bound(x+1,x+1+n,x[nxt1[id]]-t)-x;
       if(idd<l) b+=s[l-1]-s[idd-1];
       break;
      }
      if(nxt2[id]+1<l) {b+=s[l-1]-s[nxt2[id]];l=nxt2[id]+1;}
      t-=x[nxt1[id]]-x[nxt2[id]];
      if(a[nxt2[id]]>b) //掉头
      {if(x[nxt1[id]]-x[nxt2[id]]>t) break;
       t-=x[nxt1[id]]-x[nxt2[id]];
       if(a[nxt1[id]]>b) break;
       id=nxt1[id];b+=a[id];r=id;
      }
      else
      {id=nxt2[id];b+=a[id];l=id;op=0;}
     }
     else
     {id=nxt1[id];b+=a[id];r=id;}
    }
    else
    {if(x[id]-x[nxt2[id]]>t)
     {int idd=lower_bound(x+1,x+1+n,x[id]-t)-x;
      if(idd<l) b+=s[l-1]-s[idd-1];
      break;
     }
     if(nxt2[id]+1<l) {b+=s[l-1]-s[nxt2[id]];l=nxt2[id]+1;}
     t-=x[id]-x[nxt2[id]];
     if(a[nxt2[id]]>b) //掉头
     {if(x[nxt1[id]]-x[nxt2[id]]>t)
      {int idd=upper_bound(x+1,x+1+n,x[nxt2[id]]+t)-x-1;
       if(idd>r) b+=s[idd]-s[r];
       break;
      }
      if(nxt1[id]-1>r) {b+=s[nxt1[id]-1]-s[r];r=nxt1[id]-1;}
      t-=x[nxt1[id]]-x[nxt2[id]];
      if(a[nxt1[id]]>b) //掉头
      {if(x[nxt1[id]]-x[nxt2[id]]>t) break;
       t-=x[nxt1[id]]-x[nxt2[id]];
       if(a[nxt2[id]]>b) break;
       id=nxt2[id];b+=a[id];l=id;
      }
      else
      {id=nxt1[id];b+=a[id];r=id;op=1;}
     }
     else
     {id=nxt2[id];b+=a[id];l=id;}
    }
   }
   cout<<b<<' ';
  }
  cout<<'\n';
 }
}
