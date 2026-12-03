#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b,c,ans;
//a-b 因子枚举
signed main()
{freopen("chord.in","r",stdin);
 freopen("chord.out","w",stdout);
 int cc,t;cin>>c>>t;
 while(t--)
 {cin>>a>>b;
  if(a>b) swap(a,b);
  if(a==b) {cout<<a<<'\n';continue;}
  c=b-a;
  ans=a*b;
  for(int i=1;i*i<=c;i++)
  {if(c%i) continue;
   i=c/i;
   int num1=(a+i-1)/i,num2=(b+i-1)/i;
   ans=min(ans,num1*num2*i);
   i=c/i;
   num1=(a+i-1)/i,num2=(b+i-1)/i;
   ans=min(ans,num1*num2*i);
  }
  cout<<ans<<'\n';
 }

}
