#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int n,p,a[18],b[18],pp[18],ans;
set <int> st;
//所选区间互不相交
//操作区间按从短到长，且包含关系
void solve(int d)
{if(d==8) return;
int bb[18]={},s=0,qz=0;
 for(int i=1;i<=n;i++)
 {bb[i]=(b[i]?b[i]:a[i]);
  qz+=bb[i]*pow(7,i);s+=bb[i];
 }
 //cout<<qz<<' ';
 if(st.find(qz)==st.end())
 {st.insert(qz);
  ans=(ans+pp[s])%mod;
 }
 for(int l=1;l<=n;l++)
 {for(int j=l;j<=n;j++)
  {int bb[18]={};
   for(int i=l;i<=j;i++) bb[i]=b[i];
   for(int k=l;k<=j;k++)
   {for(int i=l;i<=j;i++) b[i]=k;
    solve(d+1);
    for(int i=l;i<=j;i++) b[i]=bb[i];
   }
   if(b[j]!=b[j+1]) break;
  }
 }
}
signed main()
{freopen("bird.in","r",stdin);
 freopen("bird.out","w",stdout);
 int cc,t;cin>>cc>>t;
 while(t--)
 {cin>>n>>p;st.clear();pp[0]=1;ans=0;
  for(int i=1;i<=(n+1)*(n+1);i++) pp[i]=pp[i-1]*p;
  for(int i=1;i<=n;i++) cin>>a[i];
  for(int i=1;i<=n;i++) b[i]=0;
  solve(0);
  //for(auto it=st.begin();it!=st.end();it++) cout<<(*it)<<' ';

  cout<<ans<<'\n';
 }
}
