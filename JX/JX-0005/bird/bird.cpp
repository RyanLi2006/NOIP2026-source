/*
uid=305928

No lyrics here(laugh)

Kaze no Kami bless you!  RP++
*/

#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,p,a[5005];
int s[5005],f[5005],g[5005],h[5005][5005];
int pw[25000005];
const int M=1e9+7;
void solve(int c){
  cin>>n>>p;
  for (int i=1;i<=n;i++)cin>>a[i];
  s[0]=0;
  pw[0]=1;
  for (int i=1;i<=n*n;i++)pw[i]=pw[i-1]*p%M;
  g[0]=f[0]=1;
  for (int i=1;i<=n;i++){
    s[i]=(s[i-1]*p+p)%M;
    h[i][i]=1;
    for (int j=i-1;j>=1;j--){
      h[i][j]=(s[j-1]*p%M*h[i][j+1]%M+g[i-j]*pw[(i-j)*j]%M)%M;
      for (int r=j+1;r<i;r++){
	h[i][j]+=g[r-j]*pw[(r-j)*j]%M*s[j-1]%M*p%M*h[i][r+1]%M;
	h[i][j]%=M;
      }
    }
    g[i]=s[i-1]*pw[i]%M*g[i-1]%M;
    for (int j=1;j<=i;j++){
      g[i]+=h[i][j]*g[j-1]%M*p%M;
      g[i]%=M;
    }
    f[i]=g[i];
    for (int j=1;j<=i;j++){
      f[i]+=f[j-1]*g[i-j]%M*pw[(i-j)*j]%M;
      f[i]%=M;
    }
  }
  if (c==4||c==5||c==10||c==12||c==13)cout<<f[n]<<"\n";
  else if (c==3)cout<<g[n]<<"\n";
}

signed main(){
  freopen("bird.in","r",stdin);
  freopen("bird.out","w",stdout);

  ios::sync_with_stdio(0);//Aya Speed
  cin.tie(0);

  int c,t;cin>>c>>t;
  while (t--)solve(c);
  return 0;
}
